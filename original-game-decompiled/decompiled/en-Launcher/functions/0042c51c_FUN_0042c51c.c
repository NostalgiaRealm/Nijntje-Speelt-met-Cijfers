
/* ==== FUN_0042c51c @ 0042c51c ==== 
 * signature: undefined __register FUN_0042c51c(int * param_1, LPRECT param_2)
 * body: 0042c51c-0042c647
 */

void FUN_0042c51c(int *param_1,LPRECT param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_00423cb8(param_1[0x5a]);
  iVar2 = FUN_00423cd0(param_1[0x5a]);
  iVar3 = FUN_00436644(param_1);
  iVar4 = FUN_00436688(param_1);
  if (((((char)param_1[0x5e] != '\0') ||
       ((iVar6 = iVar1, iVar5 = iVar2, *(char *)((int)param_1 + 0x17d) != '\0' &&
        ((iVar3 < iVar1 || (iVar4 < iVar2)))))) &&
      (iVar6 = iVar3, iVar5 = iVar4, *(char *)((int)param_1 + 0x17d) != '\0')) &&
     ((0 < iVar1 && (0 < iVar2)))) {
    if (iVar2 < iVar1) {
      iVar5 = FUN_00402b2c();
      if (iVar4 < iVar5) {
        iVar6 = FUN_00402b2c();
        iVar5 = iVar4;
      }
    }
    else {
      iVar6 = FUN_00402b2c();
      if (iVar3 < iVar6) {
        iVar5 = FUN_00402b2c();
        iVar6 = iVar3;
      }
    }
  }
  param_2->left = 0;
  param_2->top = 0;
  param_2->right = iVar6;
  param_2->bottom = iVar5;
  if (*(char *)((int)param_1 + 0x179) != '\0') {
    iVar1 = iVar4 - iVar5 >> 1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + (uint)((iVar4 - iVar5 & 1U) != 0);
    }
    iVar2 = iVar3 - iVar6 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((iVar3 - iVar6 & 1U) != 0);
    }
    OffsetRect(param_2,iVar2,iVar1);
  }
  return;
}


