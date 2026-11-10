// rea decompile_all
// name: FUN_100185978
// address: 0x100185978
// body: available
// range: 0x100185978-0x100185a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100185978(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long extraout_x8;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar1 = &DAT_10076add8;
  FUN_1000025c4();
  puVar2 = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000bd328();
  uVar4 = 0x3ff0000000000000;
  if (((ulong)puVar2 & 1) == 0) {
    uVar4 = 0;
  }
  puVar2 = &DAT_10076ae10;
  FUN_1000025c4();
  (**(code **)(*(long *)(puVar2 + -8) + 0x10))(puVar3,param_2,puVar2);
  *(undefined8 *)(puVar3 + *(int *)(puVar1 + 0x24)) = uVar4;
  FUN_100185bf4(puVar3,param_1);
  return;
}

