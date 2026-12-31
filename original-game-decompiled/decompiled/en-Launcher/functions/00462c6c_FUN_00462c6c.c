
/* ==== FUN_00462c6c @ 00462c6c ==== 
 * signature: undefined __register FUN_00462c6c(int param_1, int param_2, short * param_3, int param_4, int * param_5)
 * body: 00462c6c-00462ca4
 */

void FUN_00462c6c(int param_1,int param_2,short *param_3,int param_4,int *param_5)

{
  *(undefined1 *)(*param_5 + param_4) =
       *(undefined1 *)
        (*(int *)(param_1 + 0x144) + 0x80 +
        ((int)*param_3 * **(int **)(param_2 + 0x50) + 4 >> 3 & 0x3ffU));
  return;
}


