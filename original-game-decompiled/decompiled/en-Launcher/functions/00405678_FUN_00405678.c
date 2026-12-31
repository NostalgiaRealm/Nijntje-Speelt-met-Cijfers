
/* ==== FUN_00405678 @ 00405678 ==== 
 * signature: undefined __register FUN_00405678(LPCSTR param_1)
 * body: 00405672-00405683
 */

void FUN_00405678(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


