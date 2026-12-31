
/* ==== FUN_00413844 @ 00413844 ==== 
 * signature: undefined __register FUN_00413844(int * param_1, VARIANTARG * param_2, int * param_3)
 * body: 00413844-004138fc
 */

void FUN_00413844(int *param_1,VARIANTARG *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  int *local_c;
  
  uVar1 = (uint)(param_2->n1).n2.vt;
  local_c = param_3;
  if (uVar1 < 0xe) {
    if (uVar1 != 0xd) {
      if (uVar1 == 0) {
        FUN_00405c18(param_1);
        return;
      }
      if (uVar1 == 1) {
        if (DAT_00482318 != '\0') {
          FUN_0040f070(1,CONCAT22((short)((uint)param_2 >> 0x10),0xd));
        }
        FUN_00405c18(param_1);
        return;
      }
      iVar2 = uVar1 - 9;
      if (iVar2 != 0) goto LAB_004138c5;
    }
    FUN_00405c30(param_1,*(int **)((int)&param_2->n1 + 8));
  }
  else {
    if (uVar1 == 0x101) {
      FUN_004137cc(param_1,param_2);
      return;
    }
    if ((uVar1 == 0x4009) || (iVar2 = uVar1 - 0x400d, iVar2 == 0)) {
      FUN_00405c30(param_1,(int *)**(undefined4 **)((int)&param_2->n1 + 8));
      return;
    }
LAB_004138c5:
    iVar2 = FUN_0041428c(CONCAT22((short)((uint)iVar2 >> 0x10),(param_2->n1).n2.vt),&local_c);
    uVar4 = extraout_var;
    if ((char)iVar2 != '\0') {
      piVar3 = FUN_00405c18(param_1);
      iVar2 = FUN_0040352c(local_c,(int *)&DAT_00413900,piVar3);
      uVar4 = extraout_var_00;
      if ((char)iVar2 != '\0') {
        return;
      }
    }
    FUN_0040f070(CONCAT22((short)((uint)iVar2 >> 0x10),(param_2->n1).n2.vt),CONCAT22(uVar4,0xd));
  }
  return;
}


