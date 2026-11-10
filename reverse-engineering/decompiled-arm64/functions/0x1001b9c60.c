// rea decompile_all
// name: FUN_1001b9c60
// address: 0x1001b9c60
// body: available
// range: 0x1001b9c60-0x1001b9ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1001b9c60(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  Date DVar3;
  code *pcVar4;
  code *pcVar5;
  long extraout_x8;
  long lVar6;
  undefined1 auStack_d0 [16];
  undefined8 auStack_c0 [2];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar6 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759c98 != -1) {
    _swift_once(&DAT_100759c98,FUN_100140f90);
  }
  uVar2 = DAT_100782ca0;
  _swift_retain(DAT_100782ca0);
  FUN_10049d5a4(&local_a0);
  _swift_release(uVar2);
  uStack_68 = uStack_98;
  local_70 = local_a0;
  uStack_58 = uStack_88;
  uStack_60 = uStack_90;
  uStack_48 = uStack_78;
  local_50 = local_80;
  Foundation::Date::init();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined8 **)((long)auStack_c0 + lVar1) = &local_70;
  *(undefined1 **)((long)auStack_c0 + lVar1 + 8) = auStack_b0 + lVar1;
  _swift_bridgeObjectRetain(param_1);
  pcVar4 = FUN_1001b9e24;
  FUN_1001ab77c(FUN_1001b9e24,auStack_d0 + lVar1,param_1);
  FUN_1000d0128(&local_70);
  pcVar5 = pcVar4;
  FUN_1001b8acc(pcVar4,&local_70);
  FUN_100074b38(&local_70);
  _swift_bridgeObjectRelease(pcVar4);
  pcVar4 = pcVar5;
  FUN_1001b8e20(pcVar5,&local_70);
  FUN_100074b38(&local_70);
  _swift_bridgeObjectRelease(pcVar5);
  (**(code **)(lVar6 + 8))(auStack_b0 + lVar1,DVar3.unknown);
  return pcVar4;
}

