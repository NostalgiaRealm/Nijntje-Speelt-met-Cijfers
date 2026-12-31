
/* ==== FUN_0041987a @ 0041987a ==== 
 * signature: undefined __register FUN_0041987a(int * param_1, undefined4 param_2, int param_3)
 * body: 0041987a-0041987b
 */

void FUN_0041987a(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040c13c((int *)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483b48);
      FUN_00403c04((int)piVar2);
    }
  }
  return;
}


