// rea decompile_all
// name: FUN_1003e2264
// address: 0x1003e2264
// body: available
// range: 0x1003e2264-0x1003e22eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003e2264(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_100773e20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar4 + 0x18) = 2;
  *(undefined8 *)(puVar4 + 0x10) = 1;
  if (DAT_100772c90 != -1) {
    _swift_once(&DAT_100772c90,FUN_1003870d0);
  }
  uVar3 = DAT_1007835e8;
  uVar2 = DAT_1007835e0;
  uVar1 = DAT_1007835d0;
  *(undefined8 *)(puVar4 + 0x28) = DAT_1007835d8;
  *(undefined8 *)(puVar4 + 0x20) = uVar1;
  *(undefined8 *)(puVar4 + 0x38) = uVar3;
  *(undefined8 *)(puVar4 + 0x30) = uVar2;
  _swift_unknownObjectRetain(uVar1);
  return puVar4;
}

