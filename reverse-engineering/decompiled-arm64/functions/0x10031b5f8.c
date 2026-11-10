// rea decompile_all
// name: FUN_10031b5f8
// address: 0x10031b5f8
// body: available
// range: 0x10031b5f8-0x10031b6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b5f8(int *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 1) {
    uVar3 = *(ulong *)(param_1 + 2);
    FUN_1003298b8();
    *(long *)(param_1 + 4) = param_2;
    if (param_2 == 0) {
      return 0;
    }
    uVar4 = uVar3;
    FUN_100309a1c();
    if (uVar4 != 0) {
      uVar4 = 0;
      do {
        uVar1 = uVar3;
        FUN_100309a68(uVar3,uVar4);
        uVar2 = *(undefined8 *)(param_1 + 4);
        FUN_100327154(uVar2,uVar1,0xffffffff,uVar4 == 0);
        if ((int)uVar2 == 0) goto LAB_10031b69c;
        uVar4 = uVar4 + 1;
        uVar1 = uVar3;
        FUN_100309a1c();
      } while (uVar4 < uVar1);
    }
    uVar2 = *(undefined8 *)(param_1 + 4);
    FUN_100329894(uVar2,0);
    if ((int)uVar2 < 0) {
LAB_10031b69c:
      FUN_1003298ac(*(undefined8 *)(param_1 + 4));
      param_1[4] = 0;
      param_1[5] = 0;
      return 0;
    }
  }
  return 1;
}

