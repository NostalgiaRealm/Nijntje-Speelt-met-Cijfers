
/* ==== FUN_00435c0c @ 00435c0c ==== 
 * signature: undefined __register FUN_00435c0c(int * param_1, undefined4 * param_2)
 * body: 00435c0c-00435c2e
 */

void FUN_00435c0c(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x38))();
  if (cVar1 != '\0') {
    FUN_0040421c((int *)(param_1[6] + 0x80),param_2);
  }
  return;
}


