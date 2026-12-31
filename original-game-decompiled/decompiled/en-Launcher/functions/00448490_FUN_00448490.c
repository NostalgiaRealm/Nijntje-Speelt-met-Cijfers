
/* ==== FUN_00448490 @ 00448490 ==== 
 * signature: undefined __register FUN_00448490(int * param_1, uint * param_2)
 * body: 00448490-004484b7
 */

void FUN_00448490(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_004045d4((uint *)param_1[0xc],param_2);
  if (!(bool)in_ZF) {
    FUN_0040421c(param_1 + 0xc,param_2);
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


