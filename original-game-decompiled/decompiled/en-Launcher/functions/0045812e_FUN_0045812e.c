
/* ==== FUN_0045812e @ 0045812e ==== 
 * signature: undefined __register FUN_0045812e(int * param_1, char param_2)
 * body: 0045812e-0045812f
 */

void FUN_0045812e(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if ((HGDIOBJ)piVar1[0xe] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)piVar1[0xe]);
  }
  FUN_00403478((int *)piVar1[0xb]);
  FUN_00424d48((int *)piVar1[10]);
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


