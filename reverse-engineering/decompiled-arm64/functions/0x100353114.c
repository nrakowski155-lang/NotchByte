// rea decompile_all
// name: FUN_100353114
// address: 0x100353114
// body: available
// range: 0x100353114-0x10035347f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100353114(undefined8 *param_1,char *param_2,char *param_3,void *param_4)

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
  char *local_210;
  byte local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  ulong uStack_1df;
  long local_1d0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  long local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 auStack_150 [64];
  long local_110;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  
  uVar4 = param_1[4];
  uVar6 = param_1[1];
  uVar5 = *param_1;
  uVar8 = param_1[3];
  uVar7 = param_1[2];
  pcVar3 = param_3;
  _swift_unknownObjectRetain(uVar5);
  FUN_10042f644(&local_210);
  if (local_1d0 == 0) {
    _swift_unknownObjectRelease(uVar5);
    return;
  }
  if ((local_210 != param_2) || ((uint)local_208 != ((uint)param_3 & 0xff))) {
    _swift_unknownObjectRelease(uVar5);
    FUN_100266ef4(&local_210);
    return;
  }
  _swift_unknownObjectRelease(uVar5);
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[3] = uVar8;
  param_1[2] = uVar7;
  param_1[4] = uVar4;
  uStack_6f = (undefined7)uStack_1df;
  uStack_68 = (undefined1)(uStack_1df >> 0x38);
  uStack_88 = uStack_1f8;
  local_90 = local_200;
  uStack_80 = uStack_1f0;
  if ((uStack_1df & 0x100000000000000) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100353480);
    (*pcVar1)();
  }
  pcVar1 = _swift_unknownObjectRetain;
  FUN_10026acb8(&local_90,_swift_unknownObjectRetain);
  FUN_10026acb8(&local_90);
  _swift_unknownObjectRetain(uVar5);
  FUN_10042f644(&local_1b0);
  if (local_170 != 0) {
    uStack_e8 = uStack_1a8;
    local_f0 = local_1b0;
    uStack_d8 = uStack_198;
    uStack_e0 = uStack_1a0;
    uStack_c8 = uStack_188;
    local_d0 = local_190;
    uStack_b8 = uStack_178;
    uStack_c0 = uStack_180;
    uStack_a0 = uStack_160;
    local_a8 = local_168;
    local_b0 = local_170;
    local_98 = local_158;
    FUN_10042f644(auStack_150);
    FUN_100266ef4(auStack_150);
    if (local_110 == 0) {
      FUN_100266380(&local_f0);
      FUN_10041e750(&local_f0);
      if (unaff_x21 == 0) {
        _swift_unknownObjectRetain();
        FUN_100266ef4(&local_1b0);
        FUN_100266ef4(&local_1b0);
        FUN_10026acb8(&local_90,_swift_unknownObjectRelease);
        FUN_100266ef4(&local_210);
        _swift_unknownObjectRelease(uVar5);
        _swift_unknownObjectRelease(local_200);
        return;
      }
      FUN_100266ef4(&local_1b0);
      FUN_100266ef4(&local_1b0);
      goto LAB_100353368;
    }
    FUN_100266ef4(&local_1b0);
  }
  Swift::_StringGuts::grow(0x47,(_StringGuts)pcVar1);
  SVar9.bridgeObject = (void *)0x80000001005beb80;
  SVar9.str = (char *)0xd000000000000032;
  SVar13.bridgeObject = param_4;
  SVar13.str = pcVar3;
  Swift::String::append(SVar9,SVar13);
  SVar10.bridgeObject = (void *)0xef676e6972745374;
  SVar10.str = (char *)0x6574634f314e5341;
  SVar14.bridgeObject = param_4;
  SVar14.str = pcVar3;
  Swift::String::append(SVar10,SVar14);
  SVar11.bridgeObject = (void *)0x80000001005bebc0;
  SVar11.str = (char *)0xd000000000000011;
  SVar15.bridgeObject = param_4;
  SVar15.str = pcVar3;
  Swift::String::append(SVar11,SVar15);
  FUN_10043b280();
  SVar12.bridgeObject = param_3;
  SVar12.str = param_2;
  SVar16.bridgeObject = param_4;
  SVar16.str = pcVar3;
  Swift::String::append(SVar12,SVar16);
  _swift_bridgeObjectRelease(param_3);
  uVar4 = 0;
  puVar2 = (undefined8 *)0xe000000000000000;
  FUN_100457cbc(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0xef);
  _swift_bridgeObjectRelease();
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
  *puVar2 = uVar4;
  _swift_willThrow();
LAB_100353368:
  FUN_10026acb8(&local_90,_swift_unknownObjectRelease);
  FUN_100266ef4(&local_210);
  _swift_unknownObjectRelease(uVar5);
  _swift_unknownObjectRelease(local_200);
  return;
}

