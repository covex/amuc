CFLAGS=-pthread  -I/usr/include/alsa  -I/usr/include/freetype2 -I/usr/include/libpng16  -I/usr/include/cairo -I/usr/include/glib-2.0 -I/usr/lib64/glib-2.0/include -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/libdrm  
LDFLAGS=-lpthread -lX11  -lasound  -lXft  -lcairo  -ljack 
JACK_MIN_VERSION=1.9.12
