
/* ==== FUN_0041fcfe @ 0041fcfe ==== 
 * signature: undefined __register FUN_0041fcfe(int param_1, byte * param_2)
 * body: 0041fcfe-0041fcff
 */

void FUN_0041fcfe(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_c;
  
  pcStack_18 = (code *)0x41fd1b;
  uVar1 = FUN_0041fc74(param_2,(uint)*(ushort *)(param_1 + 0x20));
  pcStack_18 = (code *)0x41fd25;
  FUN_0041fce8(param_1);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  for (puStack_c = *(undefined4 **)(param_1 + 4); puStack_c != (undefined4 *)0x0;
      puStack_c = (undefined4 *)*puStack_c) {
    if ((short)uVar1 == *(short *)(puStack_c + 3)) {
      uVar2 = FUN_00408300(puStack_c + 4,(int *)param_2,(uint)*(ushort *)(param_1 + 0x20));
      if ((char)uVar2 != '\0') break;
    }
  }
  if (puStack_c == (undefined4 *)0x0) {
    puStack_c = (undefined4 *)FUN_004026dc(*(ushort *)(param_1 + 0x20) + 0x10);
    *puStack_c = *(undefined4 *)(param_1 + 4);
    puStack_c[1] = 0;
    puStack_c[2] = *(undefined4 *)param_2;
    *(short *)(puStack_c + 3) = (short)uVar1;
    FUN_00402910((undefined4 *)param_2,puStack_c + 4,(uint)*(ushort *)(param_1 + 0x20));
    *(undefined4 **)(param_1 + 4) = puStack_c;
  }
  puStack_c[1] = puStack_c[1] + 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041fddb;
  pcStack_1c = (code *)0x41fdd3;
  FUN_0041fcf4(param_1);
  return;
}


