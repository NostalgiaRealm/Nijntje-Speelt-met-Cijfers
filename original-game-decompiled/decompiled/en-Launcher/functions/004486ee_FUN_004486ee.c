
/* ==== FUN_004486ee @ 004486ee ==== 
 * signature: undefined __register FUN_004486ee(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 004486ee-00448727
 */

void FUN_004486ee(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00448628(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar2 = FUN_00448638(param_1,iVar3);
      (*(code *)param_4)(param_5,uVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


