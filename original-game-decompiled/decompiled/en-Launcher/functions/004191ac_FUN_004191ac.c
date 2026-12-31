
/* ==== FUN_004191ac @ 004191ac ==== 
 * signature: undefined __register FUN_004191ac(int * param_1, int param_2, int param_3)
 * body: 004191ac-00419207
 */

void FUN_004191ac(int *param_1,int param_2,int param_3)

{
  if ((param_2 < 0) || (param_1[5] <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  if ((param_3 < 0) || (param_1[5] <= param_3)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_3);
  }
  (**(code **)(*param_1 + 0x84))();
  FUN_00419208((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x80))();
  return;
}


