// rea decompile_all
// name: FUN_1002e8648
// address: 0x1002e8648
// body: available
// range: 0x1002e8648-0x1002e8797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e8794 to 0x10032e840 FUN_10032e840 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8648(long param_1,ulong *param_2,ulong param_3,long param_4,ulong *param_5,
                  code *param_6)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  
  if ((param_4 == 0) || (param_5 == (ulong *)0x0)) {
    FUN_10032e868();
LAB_1002e8794:
                    /* WARNING: Subroutine does not return */
    FUN_10032e840();
  }
  if (param_3 == 0) {
    return;
  }
  if ((param_1 == 0) || (param_2 == (ulong *)0x0)) goto LAB_1002e8794;
  puVar2 = param_5;
  if (0xf < param_3) {
    uVar4 = 0;
    uVar3 = param_3;
    puVar5 = param_2;
    do {
      puVar1 = (ulong *)((long)param_2 + uVar4);
      *puVar1 = *puVar2 ^ *(ulong *)(param_1 + uVar4);
      puVar1[1] = puVar2[1] ^ ((ulong *)(param_1 + uVar4))[1];
      (*param_6)(puVar1,puVar1,param_4);
      uVar3 = uVar3 - 0x10;
      uVar4 = uVar4 + 0x10;
      puVar2 = puVar5;
      puVar5 = puVar5 + 2;
    } while (0xf < uVar3);
    puVar5 = (ulong *)((long)param_2 + uVar4);
    param_2 = puVar5 + -2;
    if (param_3 == uVar4) goto LAB_1002e876c;
    param_1 = param_1 + uVar4;
    puVar2 = param_2;
    param_2 = puVar5;
    param_3 = uVar3;
  }
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    *(byte *)((long)param_2 + uVar3) = *(byte *)((long)puVar2 + uVar3) ^ *(byte *)(param_1 + uVar3);
    uVar4 = uVar3 + 1;
  } while (param_3 != uVar3 + 1);
  if (uVar3 < 0xf) {
    do {
      *(undefined1 *)((long)param_2 + param_3) = *(undefined1 *)((long)puVar2 + param_3);
      param_3 = param_3 + 1;
    } while (param_3 != 0x10);
  }
  (*param_6)(param_2,param_2,param_4);
LAB_1002e876c:
  uVar4 = *param_2;
  param_5[1] = param_2[1];
  *param_5 = uVar4;
  return;
}

