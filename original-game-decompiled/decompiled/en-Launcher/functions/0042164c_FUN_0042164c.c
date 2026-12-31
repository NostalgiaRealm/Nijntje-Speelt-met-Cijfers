
/* ==== FUN_0042164c @ 0042164c ==== 
 * signature: undefined __register FUN_0042164c(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042164c-00421682
 */

void FUN_0042164c(int *param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
    FUN_004219f8(param_1,0xf);
    (**(code **)(*param_3 + 0x14))(param_3,param_1,param_2);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


