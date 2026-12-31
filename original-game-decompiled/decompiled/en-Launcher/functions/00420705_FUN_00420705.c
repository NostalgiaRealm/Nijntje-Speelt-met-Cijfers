
/* ==== FUN_00420705 @ 00420705 ==== 
 * signature: undefined __register FUN_00420705(HANDLE param_1, undefined4 * param_2)
 * body: 00420705-00420707
 */

void FUN_00420705(HANDLE param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [4];
  int iStack_5c;
  char cStack_58;
  char cStack_57;
  char cStack_56;
  undefined1 uStack_55;
  byte bStack_51;
  char acStack_50 [32];
  byte abStack_30 [36];
  
  puVar2 = &DAT_004824a8;
  puVar3 = param_2;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_1 != (HANDLE)0x0) {
    iVar1 = GetObjectA(param_1,0x3c,auStack_6c);
    if (iVar1 != 0) {
      param_2[1] = auStack_6c[0];
      if (699 < iStack_5c) {
        *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) | 1;
      }
      if (cStack_58 == '\x01') {
        *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) | 2;
      }
      if (cStack_57 == '\x01') {
        *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) | 4;
      }
      if (cStack_56 == '\x01') {
        *(byte *)((int)param_2 + 9) = *(byte *)((int)param_2 + 9) | 8;
      }
      *(undefined1 *)((int)param_2 + 10) = uStack_55;
      FUN_00402f8c((char *)abStack_30,acStack_50,0x20);
      FUN_00402c18((byte *)((int)param_2 + 0xb),abStack_30,0x1f);
      if ((bStack_51 & 0xf) == 1) {
        *(undefined1 *)(param_2 + 2) = 2;
      }
      else if ((bStack_51 & 0xf) == 2) {
        *(undefined1 *)(param_2 + 2) = 1;
      }
      else {
        *(undefined1 *)(param_2 + 2) = 0;
      }
      *param_2 = param_1;
    }
  }
  return;
}


