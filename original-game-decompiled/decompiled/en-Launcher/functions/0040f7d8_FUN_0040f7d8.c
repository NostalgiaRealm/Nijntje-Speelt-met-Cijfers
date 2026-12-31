
/* ==== FUN_0040f7d8 @ 0040f7d8 ==== 
 * signature: undefined __register FUN_0040f7d8(VARIANTARG * param_1, undefined4 param_2, int * param_3)
 * body: 0040f7d8-0040f851
 */

void FUN_0040f7d8(VARIANTARG *param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int *local_c;
  
  uVar1 = (param_1->n1).n2.vt;
  local_c = param_3;
  if (uVar1 < 0x14) {
    DVar2 = VariantClear(param_1);
    FUN_0040f4a4(DVar2);
  }
  else if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_004041c8((int *)((int)&param_1->n1 + 8));
  }
  else if (uVar1 == 0x101) {
    (*DAT_00484814)(param_1);
  }
  else if ((uVar1 & 0x2000) == 0) {
    iVar3 = FUN_0041428c(CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar1),&local_c);
    if ((char)iVar3 == '\0') {
      DVar2 = VariantClear(param_1);
      FUN_0040f4a4(DVar2);
    }
    else {
      (**(code **)(*local_c + 0x24))(local_c,param_1);
    }
  }
  else {
    FUN_0040f65c(param_1,param_2,(undefined1 *)param_3);
  }
  return;
}


