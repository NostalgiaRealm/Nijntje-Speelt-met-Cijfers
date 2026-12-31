
/* ==== FUN_0041dc94 @ 0041dc94 ==== 
 * signature: undefined4 __register FUN_0041dc94(undefined4 param_1, int * param_2)
 * body: 0041dc94-0041dcb8
 */

undefined4 FUN_0041dc94(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_2 + 0x40))(param_2,param_1);
  }
  return uVar1;
}


