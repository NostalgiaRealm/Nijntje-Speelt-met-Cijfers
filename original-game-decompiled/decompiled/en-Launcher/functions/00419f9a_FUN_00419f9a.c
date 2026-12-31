
/* ==== FUN_00419f9a @ 00419f9a ==== 
 * signature: undefined4 __register FUN_00419f9a(int param_1, int param_2, short param_3)
 * body: 00419f9a-00419f9b
 */

undefined4 FUN_00419f9a(int param_1,int param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    *(int *)(param_1 + 8) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  }
  else if (param_3 == 2) {
    iVar1 = FUN_00404488(*(int *)(param_1 + 4));
    *(int *)(param_1 + 8) = iVar1 - param_2;
  }
  iVar1 = FUN_00404488(*(int *)(param_1 + 4));
  if (iVar1 < *(int *)(param_1 + 8)) {
    uVar2 = FUN_00404488(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else if (*(int *)(param_1 + 8) < 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return *(undefined4 *)(param_1 + 8);
}


