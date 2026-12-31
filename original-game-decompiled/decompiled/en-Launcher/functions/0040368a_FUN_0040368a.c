
/* ==== FUN_0040368a @ 0040368a ==== 
 * signature: undefined4 __register FUN_0040368a(int * param_1, undefined4 param_2)
 * body: 0040368a-0040368b
 */

undefined4 FUN_0040368a(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 in_ZF;
  
  FUN_00403644(*param_1);
  if ((bool)in_ZF) {
    uVar1 = FUN_00402b50();
    return uVar1;
  }
  return param_2;
}


