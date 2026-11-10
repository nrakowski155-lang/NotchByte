// rea decompile_all
// name: FUN_10014b324
// address: 0x10014b324
// body: available
// range: 0x10014b324-0x10014b3db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014b324(ID *param_1,class_t *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  class_t *pcVar9;
  ID IVar10;
  undefined8 *unaff_x20;
  objc_super local_70;
  
  uVar2 = *unaff_x20;
  uVar5 = unaff_x20[1];
  uVar3 = unaff_x20[2];
  uVar6 = unaff_x20[3];
  uVar4 = unaff_x20[4];
  uVar7 = unaff_x20[5];
  uVar8 = *(undefined1 *)(unaff_x20 + 6);
  FUN_10014b010();
  pcVar9 = param_2;
  _objc_allocWithZone();
  puVar1 = (undefined8 *)
           ((long)&pcVar9->isa + _TtCV9NotchNook19FixedWidthTextField11Coordinator::parent);
  *puVar1 = uVar2;
  puVar1[1] = uVar5;
  puVar1[2] = uVar3;
  puVar1[3] = uVar6;
  puVar1[4] = uVar4;
  puVar1[5] = uVar7;
  *(undefined1 *)(puVar1 + 6) = uVar8;
  local_70.receiver = (ID)pcVar9;
  local_70.super_class = param_2;
  _swift_retain(uVar2);
  _swift_retain(uVar5);
  _swift_bridgeObjectRetain(uVar6);
  _swift_bridgeObjectRetain(uVar7);
  IVar10 = _objc_msgSendSuper2(&local_70,"init");
  *param_1 = IVar10;
  return;
}

