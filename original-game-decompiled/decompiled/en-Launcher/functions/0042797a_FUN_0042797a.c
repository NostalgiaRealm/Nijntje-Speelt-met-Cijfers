
/* ==== FUN_0042797a @ 0042797a ==== 
 * signature: undefined __register FUN_0042797a(int param_1, int param_2, uint param_3)
 * body: 0042797a-0042797b
 */

void FUN_0042797a(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *puStack_c;
  
  pcStack_1c = (code *)0x427994;
  FUN_00427964(param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  for (puStack_c = *(undefined4 **)(param_1 + 4);
      (puStack_c != (undefined4 *)0x0 && ((param_2 != puStack_c[2] || (param_3 != puStack_c[3]))));
      puStack_c = (undefined4 *)*puStack_c) {
  }
  if (puStack_c == (undefined4 *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    puVar1 = (undefined4 *)FUN_004026dc(0x10);
    *puVar1 = *(undefined4 *)(param_1 + 4);
    piVar2 = FUN_00427a30(param_1,param_2,param_3);
    puVar1[1] = piVar2;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00427a24;
  pcStack_20 = (code *)0x427a1c;
  FUN_00427970(param_1);
  return;
}


