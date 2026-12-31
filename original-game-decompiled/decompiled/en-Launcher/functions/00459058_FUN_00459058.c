
/* ==== FUN_00459058 @ 00459058 ==== 
 * signature: undefined __register FUN_00459058(int param_1)
 * body: 00459058-00459073
 */

void FUN_00459058(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  FUN_00403478(*(int **)(param_1 + 0x2c));
  piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x2c) = piVar1;
  return;
}


