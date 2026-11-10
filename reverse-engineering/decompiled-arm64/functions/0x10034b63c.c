// rea decompile_all
// name: FUN_10034b63c
// address: 0x10034b63c
// body: available
// range: 0x10034b63c-0x10034b6df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10034b63c(undefined8 param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long extraout_x8;
  undefined8 *puVar4;
  
  lVar1 = 0;
  FUN_10034cbe8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  puVar4 = (undefined8 *)(&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_100014e4c(param_1,puVar4);
  puVar2 = puVar4;
  _swift_getEnumCaseMultiPayload(puVar4,lVar1);
  if ((int)puVar2 == 3) {
    uVar3 = *puVar4;
  }
  else {
    FUN_100014e90(puVar4,FUN_10034cbe8);
    uVar3 = 0;
  }
  return uVar3;
}

