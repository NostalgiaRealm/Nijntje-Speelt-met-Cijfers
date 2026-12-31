
/* ==== FUN_00455dc9 @ 00455dc9 ==== 
 * signature: undefined __register FUN_00455dc9(int param_1, int * param_2)
 * body: 00455dc9-00455dcb
 */

void FUN_00455dc9(int param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_108 [256];
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    FUN_0040421c(param_2,*(undefined4 **)(param_1 + 0x8c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x30),aCStack_108,0x100);
    FUN_004042b8(param_2,(undefined4 *)aCStack_108,uVar1);
  }
  return;
}


