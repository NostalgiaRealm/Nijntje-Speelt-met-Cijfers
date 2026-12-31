
/* ==== FUN_00455dcc @ 00455dcc ==== 
 * signature: undefined __register FUN_00455dcc(int param_1, int * param_2)
 * body: 00455dcc-00455e16
 */

void FUN_00455dcc(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    FUN_0040421c(param_2,*(undefined4 **)(param_1 + 0x8c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x30),local_108,0x100);
    FUN_004042b8(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}


