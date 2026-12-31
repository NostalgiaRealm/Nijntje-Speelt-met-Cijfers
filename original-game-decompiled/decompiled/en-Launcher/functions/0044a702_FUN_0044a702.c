
/* ==== FUN_0044a702 @ 0044a702 ==== 
 * signature: undefined __register FUN_0044a702(int * param_1)
 * body: 0044a702-0044a703
 */

void FUN_0044a702(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xe] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xe],0xb015,0,0);
  }
  return;
}


