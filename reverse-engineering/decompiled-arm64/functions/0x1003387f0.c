// rea decompile_all
// name: FUN_1003387f0
// address: 0x1003387f0
// body: available
// range: 0x1003387f0-0x100338b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003387f0(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long *plVar9;
  void *pvVar10;
  long lVar11;
  long *unaff_x20;
  char *pcVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String separator;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  char *local_e0;
  code *pcStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte local_a0;
  char *local_90;
  undefined1 *puStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  
  local_e0 = (char *)0x0;
  pcStack_d8 = (code *)0xe000000000000000;
  Swift::_StringGuts::grow(0x78,param_2);
  local_90 = local_e0;
  puStack_88 = pcStack_d8;
  SVar13.bridgeObject = (void *)0x80000001005be600;
  SVar13.str = (char *)0xd000000000000023;
  SVar24.bridgeObject = param_4;
  SVar24.str = param_3;
  Swift::String::append(SVar13,SVar24);
  lVar11 = *unaff_x20;
  if (lVar11 == 0) {
    pcVar6 = (char *)0x3176525343;
    pcVar4 = (code *)&DAT_e500000000000000;
  }
  else {
    local_e0 = (char *)0x76525343;
    pcStack_d8 = (code *)0xe400000000000000;
    local_80 = lVar11 + 1;
    if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100338b38);
      (*pcVar4)();
    }
    SVar13 = Swift::CustomStringConvertible::get_description();
    SVar25.bridgeObject = param_4;
    SVar25.str = param_3;
    Swift::String::append(SVar13,SVar25);
    _swift_bridgeObjectRelease(SVar13.bridgeObject);
    pcVar6 = local_e0;
    pcVar4 = pcStack_d8;
  }
  SVar14.bridgeObject = pcVar4;
  SVar14.str = pcVar6;
  SVar26.bridgeObject = param_4;
  SVar26.str = param_3;
  Swift::String::append(SVar14,SVar26);
  _swift_bridgeObjectRelease(pcVar4);
  SVar15.bridgeObject = (void *)0xeb00000000203a74;
  SVar15.str = (char *)0x63656a627573202c;
  SVar27.bridgeObject = param_4;
  SVar27.str = param_3;
  Swift::String::append(SVar15,SVar27);
  pcVar12 = (char *)unaff_x20[1];
  pcStack_d8 = FUN_1003745f4;
  local_d0 = 0;
  local_e0 = pcVar12;
  _swift_bridgeObjectRetain(pcVar12);
  pcVar6 = &DAT_100773f88;
  FUN_1001be828();
  pcVar7 = pcVar6;
  FUN_10033b98c();
  separator.bridgeObject = (void *)0xe100000000000000;
  separator.str = (char *)0x2c;
  SVar13 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
  SVar28.bridgeObject = pcVar7;
  SVar28.str = pcVar6;
  Swift::String::append(SVar13,SVar28);
  _swift_bridgeObjectRelease(pcVar12);
  _swift_bridgeObjectRelease(SVar13.bridgeObject);
  pvVar10 = (void *)0xed0000203a79654b;
  SVar16.bridgeObject = (void *)0xed0000203a79654b;
  SVar16.str = (char *)0x63696c627570202c;
  SVar29.bridgeObject = pcVar7;
  SVar29.str = pcVar6;
  Swift::String::append(SVar16,SVar29);
  pcVar8 = (char *)0x0;
  FUN_10033c9d8();
  pcVar12 = pcVar8;
  FUN_10034ade8((long)*(int *)(pcVar8 + 0x18));
  SVar17.bridgeObject = pvVar10;
  SVar17.str = pcVar12;
  SVar30.bridgeObject = pcVar7;
  SVar30.str = pcVar6;
  Swift::String::append(SVar17,SVar30);
  _swift_bridgeObjectRelease(pvVar10);
  pvVar10 = (void *)0xee00203a73657475;
  SVar18.bridgeObject = (void *)0xee00203a73657475;
  SVar18.str = (char *)0x626972747461202c;
  SVar31.bridgeObject = pcVar7;
  SVar31.str = pcVar6;
  Swift::String::append(SVar18,SVar31);
  pcVar8 = *(char **)((long)unaff_x20 + (long)*(int *)(pcVar8 + 0x1c));
  pcVar12 = pcVar8;
  _swift_bridgeObjectRetain();
  FUN_1003344a4();
  SVar19.bridgeObject = pvVar10;
  SVar19.str = pcVar12;
  SVar32.bridgeObject = pcVar7;
  SVar32.str = pcVar6;
  Swift::String::append(SVar19,SVar32);
  _swift_bridgeObjectRelease(pcVar8);
  _swift_bridgeObjectRelease(pvVar10);
  pvVar10 = (void *)0x80000001005be630;
  SVar20.bridgeObject = (void *)0x80000001005be630;
  SVar20.str = (char *)0xd000000000000016;
  SVar33.bridgeObject = pcVar7;
  SVar33.str = pcVar6;
  Swift::String::append(SVar20,SVar33);
  lVar11 = 0;
  FUN_100336e08();
  plVar9 = (long *)((long)unaff_x20 + (long)*(int *)(lVar11 + 0x14));
  lStack_58 = plVar9[5];
  local_60 = plVar9[4];
  lStack_48 = plVar9[7];
  lStack_50 = plVar9[6];
  lStack_78 = plVar9[1];
  local_80 = *plVar9;
  lStack_68 = plVar9[3];
  lStack_70 = plVar9[2];
  plVar9 = &local_80;
  FUN_10026ac84();
  FUN_1003d6b04();
  SVar21.bridgeObject = pvVar10;
  SVar21.str = (char *)plVar9;
  SVar34.bridgeObject = pcVar7;
  SVar34.str = pcVar6;
  Swift::String::append(SVar21,SVar34);
  _swift_bridgeObjectRelease(pvVar10);
  FUN_10026ac50(&local_80);
  SVar22.bridgeObject = (void *)0xed0000203a657275;
  SVar22.str = (char *)0x74616e676973202c;
  SVar35.bridgeObject = pcVar7;
  SVar35.str = pcVar6;
  Swift::String::append(SVar22,SVar35);
  puVar1 = (undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar11 + 0x18));
  local_a0 = *(byte *)(puVar1 + 8);
  uStack_b8 = puVar1[5];
  local_c0 = puVar1[4];
  uStack_a8 = puVar1[7];
  uStack_b0 = puVar1[6];
  pcStack_d8 = (code *)puVar1[1];
  local_e0 = (char *)*puVar1;
  uStack_c8 = puVar1[3];
  local_d0 = puVar1[2];
  bVar5 = (local_a0 & 1) == 0;
  pcVar12 = (char *)0x415352;
  if (bVar5) {
    pcVar12 = (char *)0x4153444345;
  }
  puVar2 = (undefined1 *)0xe300000000000000;
  if (bVar5) {
    puVar2 = &DAT_e500000000000000;
  }
  FUN_10033aa7c(&local_e0,FUN_100337398);
  SVar23.bridgeObject = puVar2;
  SVar23.str = pcVar12;
  SVar36.bridgeObject = pcVar7;
  SVar36.str = pcVar6;
  Swift::String::append(SVar23,SVar36);
  _swift_bridgeObjectRelease(puVar2);
  FUN_10033aa7c(&local_e0,FUN_10033aac8);
  auVar3._8_8_ = puStack_88;
  auVar3._0_8_ = local_90;
  return auVar3;
}

