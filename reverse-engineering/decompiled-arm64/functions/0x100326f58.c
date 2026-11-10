// rea decompile_all
// name: FUN_100326f58
// address: 0x100326f58
// body: available
// range: 0x100326f58-0x100327043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100326f58(ulong *param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  uVar3 = 0;
  if ((param_1 != (ulong *)0x0) && (-1 < (int)param_2)) {
    uVar3 = *param_1;
    FUN_100309a1c();
    if (param_2 < uVar3) {
      uVar4 = (ulong)param_2;
      uVar5 = *param_1;
      uVar3 = uVar5;
      FUN_100309c94(uVar5,uVar4);
      uVar1 = uVar5;
      FUN_100309a1c();
      *(undefined4 *)(param_1 + 1) = 1;
      if (uVar1 != uVar4) {
        if (param_2 == 0) {
          iVar6 = *(int *)(uVar3 + 0x10);
        }
        else {
          uVar2 = uVar5;
          FUN_100309a68(uVar5,param_2 - 1);
          iVar6 = *(int *)(uVar2 + 0x10) + 1;
        }
        uVar2 = uVar5;
        FUN_100309a68(uVar5,uVar4);
        if (iVar6 < *(int *)(uVar2 + 0x10) && uVar4 < uVar1) {
          do {
            uVar2 = uVar5;
            FUN_100309a68(uVar5,uVar4);
            *(int *)(uVar2 + 0x10) = *(int *)(uVar2 + 0x10) + -1;
            uVar4 = uVar4 + 1;
          } while (uVar1 != uVar4);
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

