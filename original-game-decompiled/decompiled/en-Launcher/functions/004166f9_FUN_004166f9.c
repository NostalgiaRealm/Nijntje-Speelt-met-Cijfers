
/* ==== FUN_004166f9 @ 004166f9 ==== 
 * signature: int __register FUN_004166f9(int param_1, int param_2)
 * body: 004166f9-004166fb
 */

int FUN_004166f9(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0xc),iVar5);
      uVar2 = thunk_FUN_004036a8(param_2,iVar1);
      if ((char)uVar2 != '\0') {
        if (iVar3 != 0) {
          uVar2 = thunk_FUN_004036a8(iVar1,iVar3);
          if ((char)uVar2 == '\0') goto LAB_0041674e;
        }
        iVar3 = iVar1;
      }
LAB_0041674e:
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}


