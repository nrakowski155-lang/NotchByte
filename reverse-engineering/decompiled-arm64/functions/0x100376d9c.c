// rea decompile_all
// name: FUN_100376d9c
// address: 0x100376d9c
// body: available
// range: 0x100376d9c-0x100376e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100376d9c(undefined1 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  ulong uVar7;
  undefined8 uVar8;
  
  uVar6 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar7 = *unaff_x20;
  if ((uVar6 & 1) == 0) {
    uVar5 = *(undefined1 *)(uVar7 + 0x10);
    uVar1 = *(undefined8 *)(uVar7 + 0x18);
    uVar3 = *(undefined8 *)(uVar7 + 0x20);
    uVar2 = *(undefined8 *)(uVar7 + 0x28);
    uVar4 = *(undefined8 *)(uVar7 + 0x30);
    uVar8 = *(undefined8 *)(uVar7 + 0x38);
    FUN_1003773b0();
    _swift_allocObject();
    *(undefined1 *)(uVar6 + 0x10) = uVar5;
    *(undefined8 *)(uVar6 + 0x18) = uVar1;
    *(undefined8 *)(uVar6 + 0x20) = uVar3;
    *(undefined8 *)(uVar6 + 0x28) = uVar2;
    *(undefined8 *)(uVar6 + 0x30) = uVar4;
    *(undefined8 *)(uVar6 + 0x38) = uVar8;
    _swift_bridgeObjectRetain(uVar3);
    _swift_bridgeObjectRetain(uVar4);
    _swift_release(uVar7);
    *unaff_x20 = uVar6;
    uVar7 = uVar6;
  }
  *(undefined1 *)(uVar7 + 0x10) = param_1;
  return;
}

