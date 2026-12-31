
/* ==== FUN_0040da66 @ 0040da66 ==== 
 * signature: bool __register FUN_0040da66(int param_1, undefined4 param_2, int param_3)
 * body: 0040da66-0040da67
 */

bool FUN_0040da66(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  bool bVar4;
  int iStack_14;
  
  bVar4 = true;
  iStack_14 = param_3;
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)(param_1 + 0x24)) {
    FUN_0040da24(param_1);
    iVar1 = *(int *)(param_1 + 0x28);
    FUN_0040d8a0(*(int *)(param_1 + 0x20),&iStack_14);
    bVar4 = *(int *)(iStack_14 + 0xc) != 0;
    if (bVar4) {
      FUN_0040d810((int *)(param_1 + 0xc));
    }
    while( true ) {
      iVar3 = FUN_0040d830((int *)(param_1 + 0xc),-0xffff);
      if (iVar3 == 0xffff) break;
      iVar3 = FUN_0040d830((int *)(param_1 + 0xc),0xffff);
      if (iVar3 != 0) {
        FUN_0040da58(param_1);
      }
    }
    FUN_0040da24(param_1);
    if (bVar4) {
      FUN_0040d81c((int *)(param_1 + 0xc));
    }
    *(DWORD *)(param_1 + 0x24) = DVar2;
    iVar3 = FUN_0040d810((int *)(param_1 + 0x28));
    bVar4 = iVar3 + -1 == iVar1;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return bVar4;
}


