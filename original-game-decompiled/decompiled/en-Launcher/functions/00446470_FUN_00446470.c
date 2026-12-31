
/* ==== FUN_00446470 @ 00446470 ==== 
 * signature: undefined __register FUN_00446470(int * param_1, byte param_2)
 * body: 00446470-0044648d
 */

void FUN_00446470(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    FUN_00448500(param_1[6],param_2);
  }
  return;
}


