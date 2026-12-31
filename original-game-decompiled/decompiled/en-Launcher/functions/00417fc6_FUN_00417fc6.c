
/* ==== FUN_00417fc6 @ 00417fc6 ==== 
 * signature: undefined __register FUN_00417fc6(int * param_1, int * param_2)
 * body: 00417fc6-00417fc7
 */

void FUN_00417fc6(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int iStack_118;
  undefined1 uStack_114;
  byte *pbStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_124 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_128 = thunk_FUN_00403bcc;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  if (param_2 == (int *)0x0) {
    FUN_00404260(&iStack_8,0x418094);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    FUN_004033c8(*param_2,abStack_108);
    FUN_0040442c(&iStack_8,abStack_108);
  }
  iStack_118 = iStack_8;
  uStack_114 = 0xb;
  FUN_004033c8(*param_1,abStack_108);
  pbStack_110 = abStack_108;
  uStack_10c = 4;
  uVar2 = 1;
  iVar1 = FUN_0040c178((int)&DAT_00407c48,'\x01',(undefined4 *)PTR_PTR_00483990,1,&iStack_118);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_12c = FUN_00418085;
  FUN_004041c8(&iStack_8);
  return;
}


