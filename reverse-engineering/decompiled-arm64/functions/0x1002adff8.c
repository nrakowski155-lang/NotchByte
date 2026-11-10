// rea decompile_all
// name: FUN_1002adff8
// address: 0x1002adff8
// body: available
// range: 0x1002adff8-0x1002ae1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ae1e0 to 0x10032c690 FUN_10032c690 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002adff8(undefined1 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = 0;
  do {
    if (0x8cccccccccccc < *(ulong *)((long)param_2 + lVar7)) {
                    /* WARNING: Subroutine does not return */
      FUN_10032c690();
    }
    lVar7 = lVar7 + 8;
  } while (lVar7 != 0x28);
  uVar1 = (param_2[1] - (ulong)(byte)-(char)(uint)(*param_2 + 0xfff8000000000013U >> 0x33)) +
          0xfff8000000000001;
  uVar2 = (param_2[2] - (ulong)(byte)-(char)(uint)(uVar1 >> 0x33)) + 0xfff8000000000001;
  uVar3 = (param_2[3] - (ulong)(byte)-(char)(uint)(uVar2 >> 0x33)) + 0xfff8000000000001;
  uVar4 = (param_2[4] - (ulong)(byte)-(char)(uint)(uVar3 >> 0x33)) + 0xfff8000000000001;
  uVar9 = -(ulong)((uVar4 & 0x7f8000000000000) != 0);
  uVar5 = (uVar9 & 0x7ffffffffffed) + (*param_2 + 0xfff8000000000013U & 0x7ffffffffffff);
  uVar8 = uVar9 & 0x7ffffffffffff;
  param_1[1] = (char)(uVar5 >> 8);
  param_1[2] = (char)(uVar5 >> 0x10);
  param_1[3] = (char)(uVar5 >> 0x18);
  param_1[4] = (char)(uVar5 >> 0x20);
  param_1[5] = (char)(uVar5 >> 0x28);
  uVar1 = uVar8 + (uVar1 & 0x7ffffffffffff) + (uVar5 >> 0x33);
  *param_1 = (char)uVar5;
  param_1[6] = (byte)(uVar5 >> 0x30) & 7 | (byte)((int)uVar1 << 3);
  param_1[7] = (char)(uVar1 >> 5);
  param_1[8] = (char)(uVar1 >> 0xd);
  param_1[9] = (char)(uVar1 >> 0x15);
  param_1[10] = (char)(uVar1 >> 0x1d);
  uVar6 = (uint)(uVar1 >> 0x20);
  param_1[0xb] = (char)(uVar6 >> 5);
  uVar1 = (uVar2 & 0x7ffffffffffff) + uVar8 + (uVar1 >> 0x33);
  param_1[0xc] = (byte)(uVar6 >> 0xd) & 0x3f | (byte)((int)uVar1 << 6);
  param_1[0xd] = (char)(uVar1 >> 2);
  param_1[0xe] = (char)(uVar1 >> 10);
  param_1[0xf] = (char)(uVar1 >> 0x12);
  param_1[0x10] = (char)(uVar1 >> 0x1a);
  uVar6 = (uint)(uVar1 >> 0x20);
  param_1[0x11] = (char)(uVar6 >> 2);
  param_1[0x12] = (char)(uVar6 >> 10);
  uVar1 = (uVar3 & 0x7ffffffffffff) + uVar8 + (uVar1 >> 0x33);
  param_1[0x13] = (byte)(uVar6 >> 0x12) & 1 | (byte)((int)uVar1 << 1);
  param_1[0x14] = (char)(uVar1 >> 7);
  param_1[0x15] = (char)(uVar1 >> 0xf);
  param_1[0x16] = (char)(uVar1 >> 0x17);
  param_1[0x17] = (char)(uVar1 >> 0x1f);
  uVar6 = (uint)(uVar1 >> 0x20);
  param_1[0x18] = (char)(uVar6 >> 7);
  uVar1 = uVar4 + uVar9 + (uVar1 >> 0x33);
  param_1[0x19] = (byte)(uVar6 >> 0xf) & 0xf | (byte)((int)uVar1 << 4);
  param_1[0x1a] = (char)(uVar1 >> 4);
  param_1[0x1b] = (char)(uVar1 >> 0xc);
  param_1[0x1c] = (char)(uVar1 >> 0x14);
  param_1[0x1d] = (char)(uVar1 >> 0x1c);
  uVar6 = (uint)(uVar1 >> 0x20);
  param_1[0x1e] = (char)(uVar6 >> 4);
  param_1[0x1f] = (byte)(uVar6 >> 0xc) & 0x7f;
  return;
}

