// rea decompile_all
// name: FUN_100453ae8
// address: 0x100453ae8
// body: available
// range: 0x100453ae8-0x100453e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100453ae8(undefined8 param_1,undefined8 *param_2,char *param_3,uint param_4,
                  undefined *param_5,code *param_6,undefined8 param_7,char *param_8,void *param_9)

{
  undefined *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  _StringGuts _Var7;
  void *pvVar8;
  char *pcVar9;
  void *pvVar10;
  long lVar11;
  code *pcVar12;
  long unaff_x21;
  long lVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined8 local_1c0;
  undefined *local_1b8;
  char *local_1b0;
  long local_1a8;
  void *local_1a0;
  undefined8 local_198;
  code *local_190;
  uint local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 *puStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  char *local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  lVar13 = *(long *)(param_8 + -8);
  lVar11 = (long)&local_1c0 - (*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_140 = param_2[4];
  uStack_178 = param_2[1];
  local_180 = *param_2;
  uStack_148 = param_2[3];
  local_150 = param_2[2];
  local_1a0 = param_9;
  local_198 = param_7;
  local_190 = param_6;
  local_184 = param_4;
  local_160 = local_180;
  uStack_158 = uStack_178;
  FUN_10042f644(&local_130);
  uVar3 = local_160;
  if (local_f0 == 0) {
    _swift_unknownObjectRetain(local_180);
    _swift_unknownObjectRelease(uVar3);
    pcVar12 = *(code **)(lVar13 + 0x10);
  }
  else {
    uStack_c8 = uStack_128;
    local_d0 = local_130;
    uStack_b8 = uStack_118;
    uStack_c0 = uStack_120;
    uStack_a8 = uStack_108;
    local_b0 = local_110;
    uStack_98 = uStack_f8;
    uStack_a0 = uStack_100;
    uStack_80 = uStack_e0;
    local_88 = local_e8;
    local_90 = local_f0;
    local_78 = local_d8;
    local_1c0 = param_1;
    local_1b8 = param_5;
    local_1b0 = param_8;
    local_1a8 = lVar13;
    if ((local_130 == param_3) &&
       (uStack_c8._0_1_ = (byte)uStack_128, (uint)(byte)uStack_c8 == (local_184 & 0xff))) {
      *param_2 = local_160;
      param_2[1] = uStack_158;
      param_2[3] = uStack_148;
      param_2[2] = local_150;
      param_2[4] = local_140;
      _swift_unknownObjectRetain(local_160);
      (*local_190)(lVar11,&local_d0);
      pcVar2 = local_1b0;
      puVar1 = local_1b8;
      if (unaff_x21 != 0) {
        _swift_unknownObjectRelease(uVar3);
        FUN_100266ef4(&local_130);
        return;
      }
      _Var7.unknown = local_1b8;
      pcVar9 = local_1b0;
      pvVar10 = local_1a0;
      bVar4 = Swift::Equatable::___infix(lVar11);
      if (bVar4) {
        local_170 = 0;
        puStack_168 = (undefined8 *)0xe000000000000000;
        Swift::_StringGuts::grow(0x50,_Var7);
        SVar14.bridgeObject = (void *)0xec00000020726f66;
        SVar14.str = (char *)0x20544c5541464544;
        SVar18.bridgeObject = pvVar10;
        SVar18.str = pcVar9;
        Swift::String::append(SVar14,SVar18);
        SVar14 = Swift::__typeName(SUB81(pcVar2,0));
        SVar19.bridgeObject = pvVar10;
        SVar19.str = pcVar9;
        Swift::String::append(SVar14,SVar19);
        _swift_bridgeObjectRelease(SVar14.bridgeObject);
        SVar15.bridgeObject = (void *)0x80000001005bebc0;
        SVar15.str = (char *)0xd000000000000011;
        SVar20.bridgeObject = pvVar10;
        SVar20.str = pcVar9;
        Swift::String::append(SVar15,SVar20);
        pvVar8 = (void *)(ulong)local_184;
        FUN_10043b280();
        SVar16.bridgeObject = pvVar8;
        SVar16.str = param_3;
        SVar21.bridgeObject = pvVar10;
        SVar21.str = pcVar9;
        Swift::String::append(SVar16,SVar21);
        _swift_bridgeObjectRelease(pvVar8);
        SVar17.bridgeObject = (void *)0x80000001005bf770;
        SVar17.str = (char *)0xd00000000000002d;
        SVar22.bridgeObject = pvVar10;
        SVar22.str = pcVar9;
        Swift::String::append(SVar17,SVar22);
        Swift::DefaultStringInterpolation::_appendInterpolation(puVar1,pcVar2);
        puVar6 = puStack_168;
        uVar5 = local_170;
        FUN_100457f58(local_170,puStack_168,0xd000000000000013,0x80000001005aa230,0x161);
        _swift_bridgeObjectRelease();
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
        *puVar6 = uVar5;
        _swift_willThrow();
        FUN_100266ef4(&local_130);
        (**(code **)(local_1a8 + 8))(lVar11,pcVar2);
        _swift_unknownObjectRelease(uVar3);
        return;
      }
      _swift_unknownObjectRelease(uVar3);
      FUN_100266ef4(&local_130);
      (**(code **)(local_1a8 + 0x20))(local_1c0,lVar11,pcVar2);
      return;
    }
    _swift_unknownObjectRetain(local_180);
    _swift_unknownObjectRelease(uVar3);
    FUN_100266ef4(&local_130);
    pcVar12 = *(code **)(local_1a8 + 0x10);
    param_1 = local_1c0;
    param_5 = local_1b8;
    param_8 = local_1b0;
  }
  (*pcVar12)(param_1,param_5,param_8);
  return;
}

