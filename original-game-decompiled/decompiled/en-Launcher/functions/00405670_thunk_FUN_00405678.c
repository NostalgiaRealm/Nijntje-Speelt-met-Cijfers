
/* ==== thunk_FUN_00405678 @ 00405670 ==== 
 * signature: undefined __register thunk_FUN_00405678(LPCSTR param_1)
 * body: 00405670-00405671
 * thunk to: FUN_00405678
 */

void thunk_FUN_00405678(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


