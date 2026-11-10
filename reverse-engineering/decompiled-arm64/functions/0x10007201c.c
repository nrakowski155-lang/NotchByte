// rea decompile_all
// name: FUN_10007201c
// address: 0x10007201c
// body: available
// range: 0x10007201c-0x1000720ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10007201c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar6 = param_1[3];
  uVar7 = param_1[6];
  uVar8 = param_1[8];
  uVar9 = param_1[10];
  uVar1 = param_1[0xc];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  uVar10 = param_1[0x10];
  uVar4 = *(undefined1 *)(param_1 + 0x11);
  uVar5 = param_1[0x12];
  FUN_10000e000(*param_1,param_1[1],*(undefined1 *)(param_1 + 2));
  _swift_retain(uVar2);
  _swift_bridgeObjectRetain(uVar6);
  _swift_retain(uVar7);
  _swift_retain(uVar8);
  _swift_retain(uVar9);
  _swift_retain(uVar1);
  FUN_10000e000(uVar3,uVar10,uVar4);
  _swift_bridgeObjectRetain(uVar5);
  return param_1;
}

