
/* ==== FUN_0040face @ 0040face ==== 
 * signature: undefined __register FUN_0040face(VARIANTARG * param_1, VARIANTARG * param_2, int * param_3)
 * body: 0040face-0040facf
 */

void FUN_0040face(VARIANTARG *param_1,VARIANTARG *param_2,int *param_3)

{
  ushort uVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 unaff_EDI;
  int *piStack_10;
  
  piStack_10 = param_3;
  if (((param_1->n1).n2.vt & 0xbfe8) != 0) {
    FUN_0040f7d8(param_1,param_2,param_3);
  }
  uVar1 = (param_2->n1).n2.vt;
  if (uVar1 < 0x14) {
    DVar2 = VariantCopy(param_1,param_2);
    FUN_0040f4a4(DVar2);
  }
  else if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0x100;
    *(undefined4 *)((int)&param_1->n1 + 8) = 0;
    FUN_0040421c((int *)((int)&param_1->n1 + 8),*(undefined4 **)((int)&param_2->n1 + 8));
  }
  else if (uVar1 == 0x101) {
    (param_1->n1).n2.vt = 0x101;
    *(undefined4 *)((int)&param_1->n1 + 8) = *(undefined4 *)((int)&param_2->n1 + 8);
    (*DAT_0048481c)(param_1);
  }
  else if ((uVar1 & 0x2000) == 0) {
    iVar3 = FUN_0041428c(CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar1),&piStack_10);
    if ((char)iVar3 == '\0') {
      DVar2 = VariantCopy(param_1,param_2);
      FUN_0040f4a4(DVar2);
    }
    else {
      (**(code **)(*piStack_10 + 0x28))(piStack_10,param_1,param_2,0);
    }
  }
  else {
    FUN_0040f8fc(param_1,param_2,FUN_0040fac8);
  }
  return;
}


