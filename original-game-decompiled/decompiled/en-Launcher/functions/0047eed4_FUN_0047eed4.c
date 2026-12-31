
/* ==== FUN_0047eed4 @ 0047eed4 ==== 
 * signature: undefined __register FUN_0047eed4(int * param_1, char param_2)
 * body: 0047eed4-0047ef16
 */

void FUN_0047eed4(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  while( true ) {
    iVar2 = FUN_0047ef18((int)piVar1);
    if (iVar2 < 1) break;
    FUN_0047eea4((int)piVar1,0);
  }
  FUN_00403478((int *)piVar1[1]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


