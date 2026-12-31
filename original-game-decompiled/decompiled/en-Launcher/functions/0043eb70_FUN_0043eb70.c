
/* ==== FUN_0043eb70 @ 0043eb70 ==== 
 * signature: undefined __register FUN_0043eb70(int param_1, undefined4 param_2, undefined * param_3, LPRECT param_4)
 * body: 0043eb70-0043ebc8
 */

void FUN_0043eb70(int param_1,undefined4 param_2,undefined *param_3,LPRECT param_4)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  int cchText;
  LPRECT lprc;
  
  FUN_004165dc(0,0,param_2,&param_4->left,0);
  uVar1 = FUN_00438f44(param_1);
  uVar1 = uVar1 | 0xc10;
  cchText = -1;
  lprc = param_4;
  lpchText = FUN_00404688(param_3);
  hdc = (HDC)FUN_00421924(*(int **)(param_1 + 0x208));
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  param_4->right = param_4->right + 6;
  param_4->bottom = param_4->bottom + 2;
  return;
}


