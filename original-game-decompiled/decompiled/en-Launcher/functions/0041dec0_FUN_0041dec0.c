
/* ==== FUN_0041dec0 @ 0041dec0 ==== 
 * signature: undefined __register FUN_0041dec0(int * param_1, char param_2)
 * body: 0041dec0-0041df17
 */

void FUN_0041dec0(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0041d5c0(piVar1,extraout_DL & 0xfc);
  if (piVar1[0xc] != 0) {
    FUN_0041d874(piVar1[0xc],(int)piVar1);
  }
  while (0 < (int)((undefined4 *)piVar1[0x14])[2]) {
    iVar2 = FUN_00417af8((undefined4 *)piVar1[0x14]);
    FUN_0041e000((int)piVar1,iVar2);
  }
  FUN_0040dc28(piVar1 + 0x14);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


