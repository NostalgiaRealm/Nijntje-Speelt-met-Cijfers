
/* ==== FUN_00448a84 @ 00448a84 ==== 
 * signature: undefined4 __register FUN_00448a84(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448a84-00448aaa
 */

undefined4 FUN_00448a84(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
    *(int **)(param_1 + 0x4c) = piVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x3c))(*(int **)(param_1 + 0x4c),1);
  return *(undefined4 *)(param_1 + 0x4c);
}


