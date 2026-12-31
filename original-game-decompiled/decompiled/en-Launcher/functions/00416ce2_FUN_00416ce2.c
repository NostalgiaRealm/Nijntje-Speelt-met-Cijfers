
/* ==== FUN_00416ce2 @ 00416ce2 ==== 
 * signature: undefined __register FUN_00416ce2(int param_1, int param_2, int param_3)
 * body: 00416ce2-00416ce3
 */

void FUN_00416ce2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = FUN_00416bcc(param_1,param_3);
  if (iVar1 == 0) {
    FUN_00416c54();
  }
  FUN_004166f0(iVar1,param_2);
  uStack_1c = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < uStack_1c + -1) {
    uStack_18 = 0;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(param_1 + 4),uStack_18);
      if ((iVar2 != iVar1) && (iVar6 = *(int *)(*(int *)(iVar2 + 4) + 8) + -1, -1 < iVar6)) {
        do {
          iVar3 = FUN_00417a10(*(undefined4 **)(iVar2 + 4),iVar6);
          uVar4 = thunk_FUN_004036a8(iVar3,param_2);
          if ((char)uVar4 != '\0') {
            iVar5 = FUN_00416bcc(param_1,iVar3);
            if (iVar5 == iVar1) {
              FUN_00417900(*(int **)(iVar2 + 4),iVar6);
              FUN_004178b4(*(int **)(iVar1 + 4),iVar3);
            }
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != -1);
      }
      uStack_18 = uStack_18 + 1;
      uStack_1c = uStack_1c + -1;
    } while (uStack_1c != 0);
  }
  return;
}


