#ifndef _nImage__bmp_h_
#define _nImage__bmp_h_


#ifdef COMPILER_MSC
#pragma pack(push, 1)
#endif

struct BMP_FILEHEADER {
	word    bfType;
	dword   bfSize;
	word    bfReserved1;
	word    bfReserved2;
	dword   bfOffBits;

	void    EndianSwap()
	{
#ifdef CPU_BIG_ENDIAN
		Upp::EndianSwap(bfType);
		Upp::EndianSwap(bfSize);
		Upp::EndianSwap(bfOffBits);
#endif
	}
}
#ifdef COMPILER_GCC
__attribute__((packed))
#endif
;

struct BMP_INFOHEADER
{
	dword      biSize;
	long       biWidth;
	long       biHeight;
	word       biPlanes;
	word       biBitCount;
	dword      biCompression;
	dword      biSizeImage;
	long       biXPelsPerMeter;
	long       biYPelsPerMeter;
	dword      biClrUsed;
	dword      biClrImportant;

	void    EndianSwap()
	{
#ifdef CPU_BIG_ENDIAN
		Upp::EndianSwap(biSize);
		Upp::EndianSwap(biWidth);
		Upp::EndianSwap(biHeight);
		Upp::EndianSwap(biPlanes);
		Upp::EndianSwap(biBitCount);
		Upp::EndianSwap(biCompression);
		Upp::EndianSwap(biSizeImage);
		Upp::EndianSwap(biXPelsPerMeter);
		Upp::EndianSwap(biYPelsPerMeter);
		Upp::EndianSwap(biClrUsed);
		Upp::EndianSwap(biClrImportant);
#endif
	}
}
#ifdef COMPILER_GCC
__attribute__((packed))
#endif
;

struct BMP_RGB
{
    byte    rgbBlue;
    byte    rgbGreen;
    byte    rgbRed;
    byte    rgbReserved;
};

struct ICONDIR
{
	word           idReserved;   // Reserved (must be 0)
	word           idType;       // Resource Type (1 for icons)
	word           idCount;      // How many images?

	void    EndianSwap()
	{
#ifdef CPU_BIG_ENDIAN
		Upp::EndianSwap(idReserved);
		Upp::EndianSwap(idType);
		Upp::EndianSwap(idCount);
#endif
	}
}
#ifdef COMPILER_GCC
__attribute__((packed))
#endif
;

struct ICONDIRENTRY
{
	byte        bWidth;          // Width, in pixels, of the image
	byte        bHeight;         // Height, in pixels, of the image
	byte        bColorCount;
	byte        bReserved;
	short       wHotSpotX;
	short       wHotSpotY;
	dword       dwBytesInRes;    // How many bytes in this resource?
	dword       dwImageOffset;   // Where in the file is this image?

	void    EndianSwap()
	{
#ifdef CPU_BIG_ENDIAN
		Upp::EndianSwap(wHotSpotX);
		Upp::EndianSwap(wHotSpotY);
		Upp::EndianSwap(dwBytesInRes);
		Upp::EndianSwap(dwImageOffset);
#endif
	}
}
#ifdef COMPILER_GCC
__attribute__((packed))
#endif
;

#ifdef COMPILER_MSC
#pragma pack(pop)
#endif

struct BMPHeader : public BMP_INFOHEADER
{
	BMP_RGB palette[256];
};

#endif
