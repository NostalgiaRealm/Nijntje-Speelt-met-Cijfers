
/* ==== FUN_0042dc58 @ 0042dc58 ==== 
 * signature: undefined __register FUN_0042dc58(int * param_1, char param_2)
 * body: 0042dc58-0042dc83
 */

void FUN_0042dc58(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  (**(code **)(*piVar1 + 0x54))();
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


