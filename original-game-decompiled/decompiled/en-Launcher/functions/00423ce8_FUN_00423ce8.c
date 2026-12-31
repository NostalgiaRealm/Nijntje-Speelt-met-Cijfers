
/* ==== FUN_00423ce8 @ 00423ce8 ==== 
 * signature: undefined __register FUN_00423ce8(int * param_1, char param_2)
 * body: 00423ce8-00423d21
 */

void FUN_00423ce8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  if ((HENHMETAFILE)piVar1[2] != (HENHMETAFILE)0x0) {
    DeleteEnhMetaFile((HENHMETAFILE)piVar1[2]);
  }
  FUN_0041fc00((HGDIOBJ)piVar1[5]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


