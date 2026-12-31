
/* ==== FUN_0043c18b @ 0043c18b ==== 
 * signature: undefined __register FUN_0043c18b(int param_1, int param_2)
 * body: 0043c18b-0043c18b
 */

void FUN_0043c18b(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  if ((*(char *)(param_1 + 0x1a7) != '\0') && (*(int *)(param_1 + 0x17c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x28))
              (*(int **)(param_1 + 0x17c),*(undefined4 *)(param_2 + 8));
  }
  return;
}


