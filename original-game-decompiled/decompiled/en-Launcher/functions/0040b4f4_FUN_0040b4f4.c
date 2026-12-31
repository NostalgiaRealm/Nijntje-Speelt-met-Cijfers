
/* ==== FUN_0040b4f4 @ 0040b4f4 ==== 
 * signature: undefined1 __register FUN_0040b4f4(int param_1, int * param_2, double * param_3)
 * body: 0040b4f4-0040b6cf
 */

undefined1 FUN_0040b4f4(int param_1,int *param_2,double *param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort local_1c;
  ushort local_1a;
  ushort local_18;
  ushort local_16;
  char local_14 [4];
  
  iVar5 = -1;
  cVar1 = FUN_0040afa8(param_1,param_2,DAT_0048469c);
  if ((cVar1 == '\0') && (cVar1 = FUN_0040afa8(param_1,param_2,&DAT_0040b6d8), cVar1 == '\0')) {
    cVar1 = FUN_0040afa8(param_1,param_2,DAT_004846a0);
    if ((cVar1 != '\0') || (cVar1 = FUN_0040afa8(param_1,param_2,&DAT_0040b6e4), cVar1 != '\0')) {
      iVar5 = 0xc;
    }
  }
  else {
    iVar5 = 0;
  }
  if (-1 < iVar5) {
    FUN_0040aef0(param_1,param_2);
  }
  bVar2 = FUN_0040af14(param_1,param_2,&local_1c,local_14);
  if (!bVar2) {
    return 0;
  }
  local_1a = 0;
  local_18 = 0;
  local_16 = 0;
  uVar4 = FUN_0040b034(param_1,param_2,DAT_00484698);
  if ((char)uVar4 != '\0') {
    bVar2 = FUN_0040af14(param_1,param_2,&local_1a,local_14);
    if (!bVar2) {
      return 0;
    }
    uVar4 = FUN_0040b034(param_1,param_2,DAT_00484698);
    if ((char)uVar4 != '\0') {
      bVar2 = FUN_0040af14(param_1,param_2,&local_18,local_14);
      if (!bVar2) {
        return 0;
      }
      uVar4 = FUN_0040b034(param_1,param_2,DAT_0048468b);
      if (((char)uVar4 != '\0') &&
         (bVar2 = FUN_0040af14(param_1,param_2,&local_16,local_14), !bVar2)) {
        return 0;
      }
    }
  }
  if (iVar5 < 0) {
    cVar1 = FUN_0040afa8(param_1,param_2,DAT_0048469c);
    if ((cVar1 == '\0') && (cVar1 = FUN_0040afa8(param_1,param_2,&DAT_0040b6d8), cVar1 == '\0')) {
      cVar1 = FUN_0040afa8(param_1,param_2,DAT_004846a0);
      if ((cVar1 != '\0') || (cVar1 = FUN_0040afa8(param_1,param_2,&DAT_0040b6e4), cVar1 != '\0')) {
        iVar5 = 0xc;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  if (-1 < iVar5) {
    if (local_1c == 0) {
      return 0;
    }
    if (0xc < local_1c) {
      return 0;
    }
    if (local_1c == 0xc) {
      local_1c = 0;
    }
    local_1c = local_1c + (short)iVar5;
  }
  FUN_0040aef0(param_1,param_2);
  uVar3 = FUN_00409f60(local_1c,local_1a,local_18,param_3,local_16);
  return uVar3;
}


