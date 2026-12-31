
/* ==== FUN_004489e8 @ 004489e8 ==== 
 * signature: undefined __register FUN_004489e8(int param_1, undefined4 param_2)
 * body: 004489e8-00448a29
 */

void FUN_004489e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((*(int *)(param_1 + 100) == 0) &&
     (uVar1 = FUN_00403604(*(int **)(param_1 + 4),(int)&PTR_FUN_004454f8), (char)uVar1 != '\0')) {
    iVar2 = 0;
  }
  if (*(short *)(param_1 + 0x82) != 0) {
    (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 0x84),param_1,iVar2,param_2);
  }
  return;
}


