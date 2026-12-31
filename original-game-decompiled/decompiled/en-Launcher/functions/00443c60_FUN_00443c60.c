
/* ==== FUN_00443c60 @ 00443c60 ==== 
 * signature: int __register FUN_00443c60(int * param_1)
 * body: 00443c60-00443c80
 */

int FUN_00443c60(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_0044391c((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00443a58(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}


