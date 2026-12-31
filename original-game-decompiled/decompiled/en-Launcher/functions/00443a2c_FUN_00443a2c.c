
/* ==== FUN_00443a2c @ 00443a2c ==== 
 * signature: undefined __register FUN_00443a2c(int * param_1, HIMAGELIST param_2)
 * body: 00443a2c-00443a56
 */

void FUN_00443a2c(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00443abc(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_004439f4((int)param_1,param_2);
    param_1[0xf] = (int)param_2;
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


