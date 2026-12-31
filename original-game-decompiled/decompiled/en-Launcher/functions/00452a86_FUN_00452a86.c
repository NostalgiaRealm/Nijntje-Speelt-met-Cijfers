
/* ==== FUN_00452a86 @ 00452a86 ==== 
 * signature: undefined __register FUN_00452a86(int * param_1)
 * body: 00452a86-00452ad5
 */

void FUN_00452a86(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  if (((*(char *)((int)param_1 + 0x22f) == '\x01') && (*(int *)(DAT_00484be0 + 0x44) != 0)) &&
     (*(int *)(*(int *)(DAT_00484be0 + 0x44) + 0x254) != 0)) {
    SendMessageA(*(HWND *)(*(int *)(DAT_00484be0 + 0x44) + 0x254),0x234,0,0);
  }
  return;
}


