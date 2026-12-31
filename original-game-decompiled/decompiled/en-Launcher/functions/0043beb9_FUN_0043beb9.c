
/* ==== FUN_0043beb9 @ 0043beb9 ==== 
 * signature: undefined4 __register FUN_0043beb9(int param_1, int param_2)
 * body: 0043beb9-0043bebb
 */

undefined4 FUN_0043beb9(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x178) == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0x178),param_2);
  }
  return uVar1;
}


