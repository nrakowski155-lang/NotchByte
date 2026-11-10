// rea decompile_all
// name: FUN_10039d65c
// address: 0x10039d65c
// body: available
// range: 0x10039d65c-0x10039d71f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10039d65c(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  void *pvVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar6 = *unaff_x20;
  uVar4 = unaff_x20[1];
  pcVar5 = (char *)unaff_x20[2];
  pvVar7 = (void *)unaff_x20[3];
  uVar2 = uVar6;
  _swift_unknownObjectRetain();
  FUN_1004474c0();
  _swift_unknownObjectRelease(uVar6);
  SVar8.bridgeObject = (void *)0xe200000000000000;
  SVar8.str = (char *)0x203a;
  SVar9.bridgeObject = pvVar7;
  SVar9.str = pcVar5;
  local_70 = uVar2;
  uStack_68 = uVar4;
  Swift::String::append(SVar8,SVar9);
  uStack_58 = unaff_x20[5];
  local_60 = unaff_x20[4];
  uStack_48 = unaff_x20[7];
  uStack_50 = unaff_x20[6];
  uStack_88 = unaff_x20[5];
  local_90 = unaff_x20[4];
  uStack_78 = unaff_x20[7];
  uStack_80 = unaff_x20[6];
  FUN_100266d24(&local_60);
  puVar3 = &DAT_100774f00;
  FUN_1001be828(&DAT_100774f00);
  SVar8 = Swift::String::_init(&local_90,puVar3);
  SVar10.bridgeObject = pvVar7;
  SVar10.str = pcVar5;
  Swift::String::append(SVar8,SVar10);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  auVar1._8_8_ = uStack_68;
  auVar1._0_8_ = local_70;
  return auVar1;
}

