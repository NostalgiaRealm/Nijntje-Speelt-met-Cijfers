
/* ==== FUN_004464ae @ 004464ae ==== 
 * signature: undefined __register FUN_004464ae(int * param_1, undefined4 param_2)
 * body: 004464ae-004464af
 */

void FUN_004464ae(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[6] + 0x54) = param_2;
  }
  return;
}


