
/* ==== FUN_0044a704 @ 0044a704 ==== 
 * signature: undefined __register FUN_0044a704(int * param_1)
 * body: 0044a704-0044a72d
 */

void FUN_0044a704(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xe] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xe],0xb015,0,0);
  }
  return;
}


