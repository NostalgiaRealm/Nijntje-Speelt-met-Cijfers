
/* ==== FUN_004049e4 @ 004049e4 ==== 
 * signature: undefined __register FUN_004049e4(BSTR param_1, OLECHAR * param_2)
 * body: 004049e4-00404a1b
 */

void FUN_004049e4(BSTR param_1,OLECHAR *param_2)

{
  UINT UVar1;
  OLECHAR *pOVar2;
  
  UVar1 = 0;
  pOVar2 = param_2;
  if (param_2 != (OLECHAR *)0x0) {
    for (; *pOVar2 != L'\0'; pOVar2 = pOVar2 + 4) {
      if (pOVar2[1] == L'\0') {
LAB_00404a0d:
        pOVar2 = pOVar2 + 1;
        break;
      }
      if (pOVar2[2] == L'\0') {
LAB_00404a0a:
        pOVar2 = pOVar2 + 1;
        goto LAB_00404a0d;
      }
      if (pOVar2[3] == L'\0') {
        pOVar2 = pOVar2 + 1;
        goto LAB_00404a0a;
      }
    }
    UVar1 = (uint)((int)pOVar2 - (int)param_2) >> 1;
  }
  FUN_004049c0(param_1,param_2,UVar1);
  return;
}


