
/* ==== FUN_00426f19 @ 00426f19 ==== 
 * signature: undefined __register FUN_00426f19(int * param_1, char param_2, undefined4 param_3)
 * body: 00426f19-00426f1b
 */

void FUN_00426f19(int *param_1,char param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 extraout_ECX;
  
  if (param_2 != (char)param_1[0xe]) {
    if (param_2 == '\0') {
      FUN_00426ecc(param_1,0x20000000,param_3);
    }
    else {
      uVar1 = FUN_00425f8c(param_1);
      FUN_00426ecc(param_1,uVar1,extraout_ECX);
    }
  }
  return;
}


