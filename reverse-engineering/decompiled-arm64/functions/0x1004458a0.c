// rea decompile_all
// name: FUN_1004458a0
// address: 0x1004458a0
// body: available
// range: 0x1004458a0-0x1004458fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004458a0(undefined8 *param_1)

{
  void *pvVar1;
  long unaff_x20;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  pvVar1 = _malloc(0xe0);
  *param_1 = pvVar1;
  *(long *)((long)pvVar1 + 0xd0) = unaff_x20;
  uVar3 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x38);
  *(undefined8 *)((long)pvVar1 + 0xd8) = uVar2;
  uVar4 = *(undefined8 *)(unaff_x20 + 0x48);
  *(undefined8 *)((long)pvVar1 + 200) = *(undefined8 *)(unaff_x20 + 0x50);
  *(undefined8 *)((long)pvVar1 + 0xc0) = uVar4;
  *(undefined8 *)((long)pvVar1 + 0xb8) = uVar3;
  *(undefined8 *)((long)pvVar1 + 0xb0) = uVar2;
  _swift_unknownObjectRetain(uVar2);
  auVar5._8_8_ = (undefined8 *)((long)pvVar1 + 0xb0);
  auVar5._0_8_ = FUN_1004458fc;
  return auVar5;
}

