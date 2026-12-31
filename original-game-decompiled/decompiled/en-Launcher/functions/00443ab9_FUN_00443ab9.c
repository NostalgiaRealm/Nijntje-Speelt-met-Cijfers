
/* ==== FUN_00443ab9 @ 00443ab9 ==== 
 * signature: undefined __register FUN_00443ab9(int * param_1)
 * body: 00443ab9-00443abb
 */

void FUN_00443ab9(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  bVar1 = FUN_0044391c((int)param_1);
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if ((bVar1) && (*(char *)((int)param_1 + 0x42) == '\0')) {
    himl = (HIMAGELIST)FUN_00443a58(param_1);
    ImageList_Destroy(himl);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  param_1[0xf] = 0;
  FUN_00403674(param_1,uVar3,uVar2);
  return;
}


