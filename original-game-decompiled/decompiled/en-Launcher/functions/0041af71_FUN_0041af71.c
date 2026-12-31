
/* ==== FUN_0041af71 @ 0041af71 ==== 
 * signature: undefined __register FUN_0041af71(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041af71-0041af73
 */

void FUN_0041af71(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0041db98(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0041db6c(param_1,iVar4);
      if ((*(byte *)(iVar2 + 0x24) & 4) != 0) {
        FUN_00405398(*(int *)(param_4 + -4));
        FUN_00405554((undefined4 *)(param_4 + -4),(int)&DAT_0041af18,1);
        uVar3 = FUN_0041db6c(param_1,iVar4);
        iVar2 = FUN_00405398(*(int *)(param_4 + -4));
        *(undefined4 *)(*(int *)(param_4 + -4) + -4 + iVar2 * 4) = uVar3;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


