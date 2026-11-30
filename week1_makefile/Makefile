#變數設定
CC = gcc
CFLAGS = -Wall -g

#指令名稱
.PHONY: all clean

#預設目標 打make會執行
all: app

#把所有.o連結成執行檔
# $^ = 所有依賴（main.o sensor.o），$@ = 目標名稱（app）
app: main.o sensor.o
	$(CC) $^ -o $@


# 編譯：.c → .o（-c 表示只編譯、不連結）
# $< = 第一個依賴（main.c）
# 依賴要寫 sensor.h，改標頭檔時才會重編
main.o: main.c sensor.h
	$(CC) $(CFLAGS) -c $<

sensor.o: sensor.c sensor.h
	$(CC) $(CFLAGS) -c $<

# 清除編譯產物：make clean
clean:
	rm -f *.o app
