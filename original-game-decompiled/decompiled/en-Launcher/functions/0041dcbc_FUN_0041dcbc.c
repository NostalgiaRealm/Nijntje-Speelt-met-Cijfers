
/* ==== FUN_0041dcbc @ 0041dcbc ==== 
 * signature: undefined4 __register FUN_0041dcbc(undefined4 param_1, int * param_2)
 * body: 0041dcbc-0041dce0
 */

undefined4 FUN_0041dcbc(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_2 + 0x3c))(param_2,param_1);
  }
  return uVar1;
}


