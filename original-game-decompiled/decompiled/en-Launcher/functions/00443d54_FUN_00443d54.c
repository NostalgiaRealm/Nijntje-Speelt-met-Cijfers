
/* ==== FUN_00443d54 @ 00443d54 ==== 
 * signature: int __register FUN_00443d54(int * param_1)
 * body: 00443d54-00443d7a
 */

int FUN_00443d54(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  COLORREF CVar2;
  int iVar3;
  
  bVar1 = FUN_0044391c((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00443a58(param_1);
    CVar2 = ImageList_GetBkColor(himl);
    iVar3 = FUN_0044378c(CVar2);
    return iVar3;
  }
  return param_1[0x11];
}


