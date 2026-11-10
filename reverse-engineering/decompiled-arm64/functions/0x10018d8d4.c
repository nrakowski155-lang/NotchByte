// rea decompile_all
// name: FUN_10018d8d4
// address: 0x10018d8d4
// body: available
// range: 0x10018d8d4-0x10018d9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long FUN_10018d8d4(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  uVar11 = *(undefined8 *)(param_1 + 0x58);
  uVar12 = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar3 = *(undefined1 *)(param_1 + 0xa0);
  uVar13 = *(undefined8 *)(param_1 + 0xa8);
  uVar7 = *(undefined8 *)(param_1 + 0xd0);
  uVar4 = *(undefined8 *)(param_1 + 0xe0);
  uVar8 = *(undefined8 *)(param_1 + 0xf0);
  uVar5 = *(undefined8 *)(param_1 + 0x100);
  uVar9 = *(undefined8 *)(param_1 + 0x110);
  uVar6 = *(undefined8 *)(param_1 + 0x120);
  _swift_bridgeObjectRetain(*(undefined8 *)(param_1 + 0x28));
  _swift_bridgeObjectRetain(uVar10);
  _swift_bridgeObjectRetain(uVar11);
  _swift_bridgeObjectRetain(uVar12);
  FUN_10000e000(uVar1,uVar2,uVar3);
  _swift_bridgeObjectRetain(uVar13);
  _swift_bridgeObjectRetain(uVar7);
  _swift_bridgeObjectRetain(uVar4);
  _swift_bridgeObjectRetain(uVar8);
  _swift_bridgeObjectRetain(uVar5);
  _swift_bridgeObjectRetain(uVar9);
  _swift_bridgeObjectRetain(uVar6);
  return param_1;
}

