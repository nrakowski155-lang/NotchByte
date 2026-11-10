// rea decompile_all
// name: FUN_100107fc0
// address: 0x100107fc0
// body: available
// range: 0x100107fc0-0x1001081f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100107fc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             char *param_5,void *param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  void *pvVar3;
  String SVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  undefined1 uVar7;
  undefined7 uVar8;
  undefined7 uVar9;
  void *pvVar10;
  bool bVar11;
  undefined *puVar12;
  ID IVar13;
  undefined8 uVar14;
  undefined8 *unaff_x20;
  ID self;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  undefined1 local_70;
  undefined7 uStack_6f;
  void *pvStack_68;
  
  pvStack_68 = (void *)unaff_x20[1];
  pcVar2 = ((String *)(unaff_x20 + 2))->str;
  pvVar3 = (void *)unaff_x20[3];
  SVar15 = *(String *)(unaff_x20 + 2);
  local_70 = (undefined1)*unaff_x20;
  uStack_6f = (undefined7)((ulong)*unaff_x20 >> 8);
  _swift_bridgeObjectRetain();
  SVar17.bridgeObject = param_6;
  SVar17.str = param_5;
  Swift::String::append(SVar15,SVar17);
  pvVar10 = pvStack_68;
  SVar17 = *(String *)(unaff_x20 + 4);
  SVar15 = *(String *)(unaff_x20 + 4);
  _swift_bridgeObjectRetain(pvStack_68);
  SVar18.bridgeObject = param_6;
  SVar18.str = param_5;
  Swift::String::append(SVar15,SVar18);
  _swift_bridgeObjectRelease(pvVar10);
  pvVar10 = pvStack_68;
  uVar8 = uStack_6f;
  uVar6 = local_70;
  local_70 = *(undefined1 *)(unaff_x20 + 8);
  puVar12 = &DAT_100766ad0;
  FUN_1000025c4(&DAT_100766ad0);
  SVar15 = Swift::String::_init(&local_70,puVar12);
  local_70 = uVar6;
  uStack_6f = uVar8;
  pvStack_68 = pvVar10;
  _swift_bridgeObjectRetain(pvVar10);
  SVar19.bridgeObject = param_6;
  SVar19.str = param_5;
  Swift::String::append(SVar15,SVar19);
  _swift_bridgeObjectRelease(pvVar10);
  _swift_bridgeObjectRelease(SVar15.bridgeObject);
  pvVar10 = pvStack_68;
  uVar8 = uStack_6f;
  uVar6 = local_70;
  local_70 = SUB81(pcVar2,0);
  uStack_6f = (undefined7)((ulong)pcVar2 >> 8);
  pvStack_68 = pvVar3;
  _swift_bridgeObjectRetain(pvVar3);
  SVar15.bridgeObject = param_6;
  SVar15.str = param_5;
  Swift::String::append(SVar17,SVar15);
  pvVar3 = pvStack_68;
  uVar9 = uStack_6f;
  uVar7 = local_70;
  self = unaff_x20[0xe];
  IVar13 = _objc_msgSend(self,"isValid");
  bVar11 = (int)IVar13 == 0;
  pcVar2 = (char *)0x65757274;
  if (bVar11) {
    pcVar2 = (char *)0x65736c6166;
  }
  puVar1 = (undefined1 *)0xe400000000000000;
  if (bVar11) {
    puVar1 = &DAT_e500000000000000;
  }
  local_70 = uVar7;
  uStack_6f = uVar9;
  pvStack_68 = pvVar3;
  _swift_bridgeObjectRetain(pvVar3);
  SVar16.bridgeObject = puVar1;
  SVar16.str = pcVar2;
  SVar20.bridgeObject = param_6;
  SVar20.str = param_5;
  Swift::String::append(SVar16,SVar20);
  _swift_bridgeObjectRelease(pvVar3);
  _swift_bridgeObjectRelease(puVar1);
  pvVar3 = pvStack_68;
  uVar9 = uStack_6f;
  uVar7 = local_70;
  _objc_msgSend(self,"size");
  local_70 = (undefined1)param_1;
  uStack_6f = (undefined7)((ulong)param_1 >> 8);
  uVar14 = 0;
  pvStack_68 = (void *)param_2;
  FUN_100002820(0);
  SVar15 = Swift::String::_init(&local_70,uVar14);
  local_70 = uVar7;
  uStack_6f = uVar9;
  pvStack_68 = pvVar3;
  _swift_bridgeObjectRetain(pvVar3);
  SVar21.bridgeObject = param_6;
  SVar21.str = param_5;
  Swift::String::append(SVar15,SVar21);
  _swift_bridgeObjectRelease(pvVar3);
  _swift_bridgeObjectRelease(SVar15.bridgeObject);
  pvVar3 = pvStack_68;
  SVar4.str._1_7_ = uStack_6f;
  SVar4.str._0_1_ = local_70;
  SVar4.bridgeObject = pvStack_68;
  local_70 = uVar6;
  uStack_6f = uVar8;
  pvStack_68 = pvVar10;
  _swift_bridgeObjectRetain(pvVar10);
  SVar22.bridgeObject = param_6;
  SVar22.str = param_5;
  Swift::String::append(SVar4,SVar22);
  _swift_bridgeObjectRelease(pvVar10);
  _swift_bridgeObjectRelease(pvVar3);
  pvVar3 = pvStack_68;
  SVar15 = *(String *)(unaff_x20 + 9);
  _swift_bridgeObjectRetain(pvStack_68);
  SVar23.bridgeObject = param_6;
  SVar23.str = param_5;
  Swift::String::append(SVar15,SVar23);
  _swift_bridgeObjectRelease(pvVar3);
  auVar5._1_7_ = uStack_6f;
  auVar5[0] = local_70;
  auVar5._8_8_ = pvStack_68;
  return auVar5;
}

