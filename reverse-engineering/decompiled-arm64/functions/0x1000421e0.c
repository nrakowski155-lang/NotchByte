// rea decompile_all
// name: FUN_1000421e0
// address: 0x1000421e0
// body: available
// range: 0x1000421e0-0x100042277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000421e0(ID *param_1,class_t *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  class_t *pcVar4;
  ID IVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  objc_super local_50;
  
  uVar2 = *unaff_x20;
  uVar3 = unaff_x20[1];
  uVar7 = unaff_x20[3];
  uVar6 = unaff_x20[2];
  uVar8 = unaff_x20[4];
  FUN_100041fd8();
  pcVar4 = param_2;
  _objc_allocWithZone();
  puVar1 = (undefined8 *)
           ((long)&pcVar4->isa + _TtCV9NotchNook16IntegerTextField11Coordinator::parent);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[3] = uVar7;
  puVar1[2] = uVar6;
  puVar1[4] = uVar8;
  local_50.receiver = (ID)pcVar4;
  local_50.super_class = param_2;
  _swift_retain(uVar2);
  _swift_retain(uVar3);
  IVar5 = _objc_msgSendSuper2(&local_50,"init");
  *param_1 = IVar5;
  return;
}

