// rea decompile_all
// name: FUN_1004de334
// address: 0x1004de334
// body: available
// range: 0x1004de334-0x1004de5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004de334(uint param_1,undefined8 param_2,char *param_3,void *param_4)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 *puVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  undefined1 auVar13 [16];
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  undefined8 local_30;
  ulong uStack_28;
  
  if ((param_1 & 0x1800) != 0) {
    pcVar2 = "_TtC9SwiftDate15DOTNETFormatter";
    local_30 = 0xd00000000000001e;
    if ((param_1 & 0x1000) != 0) {
      pcVar2 = "yyyy-MM-dd\'T\'HH:mm:ss.SSSZZZZZ";
      local_30 = 0xd00000000000001c;
    }
    uStack_28 = (ulong)pcVar2 | 0x8000000000000000;
    goto LAB_1004de584;
  }
  if ((param_1 >> 10 & 1) != 0) {
    local_30 = 0xd00000000000001a;
    uStack_28 = 0x80000001005c3a60;
    goto LAB_1004de584;
  }
  local_30 = 0;
  uStack_28 = 0xe000000000000000;
  if ((param_1 >> 8 & 1) != 0) {
    pcVar2 = (char *)0x2d4d4d2d79797979;
    pvVar3 = (void *)0xea00000000006464;
    goto LAB_1004de3f8;
  }
  if ((param_1 & 1) != 0) {
    if ((param_1 >> 2 & 1) == 0) {
      if ((param_1 & 10) == 0) goto LAB_1004de420;
      uVar1 = 0x79797979;
    }
    else {
      uVar1 = 0x59595959;
    }
    SVar6.str = (char *)(ulong)uVar1;
    SVar6.bridgeObject = (void *)0xe400000000000000;
    SVar15.bridgeObject = param_4;
    SVar15.str = param_3;
    Swift::String::append(SVar6,SVar15);
  }
LAB_1004de420:
  if (((param_1 >> 1 & 1) != 0) && ((param_1 & 0xd) != 0)) {
    SVar7.bridgeObject = (void *)0xe200000000000000;
    SVar7.str = (char *)0x4d4d;
    SVar16.bridgeObject = param_4;
    SVar16.str = param_3;
    Swift::String::append(SVar7,SVar16);
  }
  if ((param_1 >> 2 & 1) == 0) {
    if ((param_1 >> 3 & 1) == 0) goto LAB_1004de4e0;
    if ((param_1 >> 1 & 1) == 0) {
      if ((param_1 & 1) != 0) {
        if ((param_1 >> 7 & 1) == 0) {
          pcVar2 = (char *)0x444444;
          pvVar3 = (void *)0xe300000000000000;
        }
        else {
          pcVar2 = (char *)0x4444442d;
          pvVar3 = (void *)0xe400000000000000;
        }
        goto LAB_1004de3f8;
      }
    }
    else {
      pcVar2 = (char *)0x6464;
      pvVar3 = (void *)0xe200000000000000;
LAB_1004de3f8:
      SVar5.bridgeObject = pvVar3;
      SVar5.str = pcVar2;
      SVar14.bridgeObject = param_4;
      SVar14.str = param_3;
      Swift::String::append(SVar5,SVar14);
    }
joined_r0x0001004de4f0:
    if ((param_1 & 0x230) != 0) {
      if ((param_1 >> 6 & 1) == 0) {
        pcVar2 = (char *)0x275427;
        pvVar3 = (void *)0xe300000000000000;
      }
      else {
        pcVar2 = (char *)0x20;
        pvVar3 = (void *)0xe100000000000000;
      }
      SVar10.bridgeObject = pvVar3;
      SVar10.str = pcVar2;
      SVar19.bridgeObject = param_4;
      SVar19.str = param_3;
      Swift::String::append(SVar10,SVar19);
    }
  }
  else {
    if ((param_1 >> 3 & 1) == 0) {
      if ((param_1 & 3) == 0) goto LAB_1004de4e0;
      if ((param_1 >> 7 & 1) == 0) {
        pcVar2 = (char *)0x7777275727;
        puVar4 = &DAT_e500000000000000;
      }
      else {
        pcVar2 = (char *)0x77772757272d;
        puVar4 = (undefined1 *)0xe600000000000000;
      }
    }
    else {
      SVar8.bridgeObject = &DAT_e500000000000000;
      SVar8.str = (char *)0x7777275727;
      SVar17.bridgeObject = param_4;
      SVar17.str = param_3;
      Swift::String::append(SVar8,SVar17);
      pcVar2 = (char *)0x4646;
      puVar4 = (undefined1 *)0xe200000000000000;
    }
    SVar9.bridgeObject = puVar4;
    SVar9.str = pcVar2;
    SVar18.bridgeObject = param_4;
    SVar18.str = param_3;
    Swift::String::append(SVar9,SVar18);
LAB_1004de4e0:
    if ((param_1 & 0xf) != 0) goto joined_r0x0001004de4f0;
  }
  if ((param_1 >> 9 & 1) == 0) {
    if ((param_1 >> 4 & 1) != 0) {
      SVar11.bridgeObject = (void *)0xe800000000000000;
      SVar11.str = (char *)0x73733a6d6d3a4848;
      SVar20.bridgeObject = param_4;
      SVar20.str = param_3;
      Swift::String::append(SVar11,SVar20);
    }
    if ((param_1 >> 5 & 1) == 0) goto LAB_1004de584;
    pcVar2 = (char *)0x5a5a5a5a5a;
    puVar4 = &DAT_e500000000000000;
  }
  else {
    pcVar2 = (char *)0x73733a6d6d3a4848;
    puVar4 = (undefined1 *)0xed00005a5a5a5a5a;
  }
  SVar12.bridgeObject = puVar4;
  SVar12.str = pcVar2;
  SVar21.bridgeObject = param_4;
  SVar21.str = param_3;
  Swift::String::append(SVar12,SVar21);
LAB_1004de584:
  auVar13._8_8_ = uStack_28;
  auVar13._0_8_ = local_30;
  return auVar13;
}

