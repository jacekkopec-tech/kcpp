CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -I include

TARGET   = program
SRCDIR   = src
SRCS     = main.cc \
           $(SRCDIR)/ZadKcpp.cc \
           $(SRCDIR)/ZadWskazniki.cc \
           $(SRCDIR)/ZadIO.cc \
           $(SRCDIR)/ZadFigury.cc

OBJS     = $(SRCS:.cc=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cc
	$(CXX) $(CXXFLAGS) -c -o $@ $<

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
