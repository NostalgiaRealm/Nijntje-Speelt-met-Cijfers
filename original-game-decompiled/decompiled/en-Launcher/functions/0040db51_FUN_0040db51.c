
/* ==== FUN_0040db51 @ 0040db51 ==== 
 * signature: undefined __register FUN_0040db51(int param_1, undefined4 param_2, int param_3)
 * body: 0040db51-0040db53
 */

void FUN_0040db51(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iStack_c;
  
  iStack_c = param_3;
  FUN_0040d8a0(*(int *)(param_1 + 0x20),&iStack_c);
  *(int *)(iStack_c + 0xc) = *(int *)(iStack_c + 0xc) + 1;
  uVar1 = *(uint *)(iStack_c + 0xc);
  DVar2 = GetCurrentThreadId();
  if ((DVar2 != *(DWORD *)(param_1 + 0x24)) && (uVar1 < 2)) {
    FUN_0040da48(param_1);
    while( true ) {
      iVar3 = FUN_0040d81c((int *)(param_1 + 0xc));
      if (0 < iVar3) break;
      iVar3 = FUN_0040d810((int *)(param_1 + 0xc));
      if (iVar3 == 0xffff) {
        FUN_0040da3c(param_1);
      }
      Sleep(0);
      FUN_0040da48(param_1);
    }
  }
  return;
}


