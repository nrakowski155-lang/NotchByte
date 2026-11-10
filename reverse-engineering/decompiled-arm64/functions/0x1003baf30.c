// rea decompile_all
// name: FUN_1003baf30
// address: 0x1003baf30
// body: available
// range: 0x1003baf30-0x1003bb26b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003baf30(undefined8 *param_1,undefined8 *param_2,char *param_3,char *param_4,void *param_5
                  )

{
  code *pcVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  long unaff_x21;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  char *local_260;
  byte local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  ulong uStack_22f;
  long local_220;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [64];
  long local_160;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  
  uVar4 = param_2[4];
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  pcVar3 = param_4;
  _swift_unknownObjectRetain(uVar5);
  FUN_10042f644(&local_260);
  if (local_220 == 0) {
    _swift_unknownObjectRelease(uVar5);
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
  if ((local_260 != param_3) || ((uint)local_258 != ((uint)param_4 & 0xff))) {
    _swift_unknownObjectRelease(uVar5);
    FUN_100266ef4(&local_260);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    return;
  }
  _swift_unknownObjectRelease(uVar5);
  param_2[1] = uVar6;
  *param_2 = uVar5;
  param_2[3] = uVar8;
  param_2[2] = uVar7;
  param_2[4] = uVar4;
  uStack_7f = (undefined7)uStack_22f;
  uStack_78 = (undefined1)(uStack_22f >> 0x38);
  uStack_98 = uStack_248;
  local_a0 = local_250;
  uStack_90 = uStack_240;
  if ((uStack_22f & 0x100000000000000) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1003bb26c);
    (*pcVar1)();
  }
  pcVar1 = _swift_unknownObjectRetain;
  FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
  FUN_10026acb8(&local_a0);
  _swift_unknownObjectRetain(uVar5);
  FUN_10042f644(&local_200);
  if (local_1c0 != 0) {
    uStack_f8 = uStack_1f8;
    local_100 = local_200;
    uStack_e8 = uStack_1e8;
    uStack_f0 = uStack_1f0;
    uStack_d8 = uStack_1d8;
    local_e0 = local_1e0;
    uStack_c8 = uStack_1c8;
    uStack_d0 = uStack_1d0;
    uStack_b0 = uStack_1b0;
    local_b8 = local_1b8;
    local_c0 = local_1c0;
    local_a8 = local_1a8;
    FUN_10042f644(auStack_1a0);
    FUN_100266ef4(auStack_1a0);
    if (local_160 == 0) {
      puVar2 = &local_100;
      FUN_100266380();
      FUN_10043af40();
      FUN_1003bc034(&local_140,&local_100,*puVar2,*(undefined1 *)(puVar2 + 1));
      FUN_100266ef4(&local_200);
      FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
      FUN_100266ef4(&local_260);
      if (unaff_x21 == 0) {
        param_1[1] = uStack_138;
        *param_1 = local_140;
        param_1[3] = uStack_128;
        param_1[2] = uStack_130;
        param_1[5] = uStack_118;
        param_1[4] = local_120;
        param_1[7] = uStack_108;
        param_1[6] = uStack_110;
      }
      goto LAB_1003bb198;
    }
    FUN_100266ef4(&local_200);
  }
  Swift::_StringGuts::grow(0x47,(_StringGuts)pcVar1);
  SVar9.bridgeObject = (void *)0x80000001005beb80;
  SVar9.str = (char *)0xd000000000000032;
  SVar13.bridgeObject = param_5;
  SVar13.str = pcVar3;
  Swift::String::append(SVar9,SVar13);
  SVar10.bridgeObject = (void *)0x80000001005c0050;
  SVar10.str = (char *)0xd000000000000011;
  SVar14.bridgeObject = param_5;
  SVar14.str = pcVar3;
  Swift::String::append(SVar10,SVar14);
  SVar11.bridgeObject = (void *)0x80000001005bebc0;
  SVar11.str = (char *)0xd000000000000011;
  SVar15.bridgeObject = param_5;
  SVar15.str = pcVar3;
  Swift::String::append(SVar11,SVar15);
  FUN_10043b280();
  SVar12.bridgeObject = param_4;
  SVar12.str = param_3;
  SVar16.bridgeObject = param_5;
  SVar16.str = pcVar3;
  Swift::String::append(SVar12,SVar16);
  _swift_bridgeObjectRelease(param_4);
  uVar4 = 0;
  puVar2 = (undefined8 *)0xe000000000000000;
  FUN_100457cbc(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0xef);
  _swift_bridgeObjectRelease();
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
  *puVar2 = uVar4;
  _swift_willThrow();
  FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
  FUN_100266ef4(&local_260);
LAB_1003bb198:
  _swift_unknownObjectRelease(uVar5);
  _swift_unknownObjectRelease(local_250);
  return;
}

