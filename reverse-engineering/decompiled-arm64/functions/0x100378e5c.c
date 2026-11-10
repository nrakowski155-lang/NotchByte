// rea decompile_all
// name: FUN_100378e5c
// address: 0x100378e5c
// body: available
// range: 0x100378e5c-0x100378f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100378e5c(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  char *pcVar1;
  long *plVar2;
  code *pcVar3;
  long *unaff_x20;
  void *pvVar4;
  char *pcVar5;
  void *pvVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  undefined1 local_60;
  char *local_50;
  void *pvStack_48;
  char *local_40;
  void *pvStack_38;
  
  pvVar4 = (void *)unaff_x20[1];
  pcVar1 = (char *)*unaff_x20;
  pvVar6 = (void *)unaff_x20[3];
  pcVar5 = (char *)unaff_x20[2];
  local_50 = pcVar1;
  pvStack_48 = pvVar4;
  local_40 = pcVar5;
  pvStack_38 = pvVar6;
  if (pcVar1 == (char *)0x0) {
    pvVar4 = (void *)0xeb00000000726576;
    pcVar1 = (char *)0x726553205053434f;
  }
  else if (pcVar1 == (char *)0x1) {
    pcVar1 = (char *)0x726575737349;
    pvVar4 = (void *)0xe600000000000000;
  }
  else {
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    param_3 = pcVar5;
    param_4 = pvVar6;
  }
  SVar7.bridgeObject = pvVar4;
  SVar7.str = pcVar1;
  SVar10.bridgeObject = param_4;
  SVar10.str = param_3;
  Swift::String::append(SVar7,SVar10);
  _swift_bridgeObjectRelease(pvVar4);
  FUN_10037c0a8(&local_50);
  SVar8.bridgeObject = (void *)0xe200000000000000;
  SVar8.str = (char *)0x203a;
  SVar11.bridgeObject = param_4;
  SVar11.str = param_3;
  Swift::String::append(SVar8,SVar11);
  lStack_78 = unaff_x20[9];
  local_80 = unaff_x20[8];
  lStack_68 = unaff_x20[0xb];
  lStack_70 = unaff_x20[10];
  local_60 = (undefined1)unaff_x20[0xc];
  lStack_98 = unaff_x20[5];
  local_a0 = unaff_x20[4];
  lStack_88 = unaff_x20[7];
  lStack_90 = unaff_x20[6];
  pcVar3 = FUN_1003415b4;
  plVar2 = &local_a0;
  FUN_10033aa7c();
  FUN_10039cfac();
  SVar9.bridgeObject = pcVar3;
  SVar9.str = (char *)plVar2;
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  Swift::String::append(SVar9,SVar12);
  _swift_bridgeObjectRelease(pcVar3);
  FUN_10033aa7c(&local_a0,FUN_100341668);
  return ZEXT816(0xe000000000000000) << 0x40;
}

