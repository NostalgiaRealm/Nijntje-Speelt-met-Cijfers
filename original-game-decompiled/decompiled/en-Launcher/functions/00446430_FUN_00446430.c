
/* ==== FUN_00446430 @ 00446430 ==== 
 * signature: undefined __register FUN_00446430(int * param_1, undefined1 param_2)
 * body: 00446430-0044644c
 */

void FUN_00446430(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x78))();
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1[6] + 0xa8) = param_2;
  }
  return;
}


