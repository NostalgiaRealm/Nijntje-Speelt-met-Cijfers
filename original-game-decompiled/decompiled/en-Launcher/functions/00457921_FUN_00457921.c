
/* ==== FUN_00457921 @ 00457921 ==== 
 * signature: undefined __register FUN_00457921(int * param_1, char param_2)
 * body: 00457921-00457923
 */

void FUN_00457921(int *param_1,char param_2)

{
  int iVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  byte bStack_9;
  int *piStack_8;
  
  puStack_10 = (undefined1 *)0x45792f;
  piStack_8 = FUN_00403804(param_1,param_2);
  puStack_10 = (undefined1 *)0x457942;
  bStack_9 = extraout_DL;
  FUN_00457ca0((int)DAT_00482e34,(int)piStack_8);
  puStack_10 = (undefined1 *)0x45794c;
  iVar1 = FUN_00457c84((int)DAT_00482e34);
  if (iVar1 == 0) {
    pcStack_14 = thunk_FUN_00403bcc;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00403478(DAT_00482e34);
    *in_FS_OFFSET = uStack_18;
    DAT_00482e34 = (int *)0x0;
    return;
  }
  puStack_10 = (undefined1 *)0x457992;
  FUN_00403468(piStack_8,bStack_9 & 0xfc);
  if ('\0' < (char)bStack_9) {
    puStack_10 = (undefined1 *)0x4579a0;
    FUN_004037ec(piStack_8);
  }
  return;
}


