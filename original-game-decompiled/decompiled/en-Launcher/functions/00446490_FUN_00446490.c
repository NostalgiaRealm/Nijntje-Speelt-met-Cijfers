
/* ==== FUN_00446490 @ 00446490 ==== 
 * signature: undefined __register FUN_00446490(int * param_1, byte param_2)
 * body: 00446490-004464ad
 */

void FUN_00446490(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    FUN_00448554((int *)param_1[6],param_2);
  }
  return;
}


