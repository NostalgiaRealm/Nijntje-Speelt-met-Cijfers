
/* ==== FUN_0046a860 @ 0046a860 ==== 
 * signature: undefined4 __register FUN_0046a860(int * param_1)
 * body: 0046a860-0046a88c
 */

undefined4 FUN_0046a860(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0046a7b8(param_1,0x7f,7);
  if (iVar1 == 0) {
    return 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return 1;
}


