// rea decompile_all
// name: FUN_1003d1914
// address: 0x1003d1914
// body: available
// range: 0x1003d1914-0x1003d1c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d1914(undefined8 *param_1,undefined8 *param_2,char *param_3,char *param_4,void *param_5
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
  char *local_250;
  byte local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  ulong uStack_21f;
  long local_210;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 auStack_190 [64];
  long local_150;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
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
  FUN_10042f644(&local_250);
  if (local_210 == 0) {
    _swift_unknownObjectRelease(uVar5);
  }
  else {
    if ((local_250 == param_3) && ((uint)local_248 == ((uint)param_4 & 0xff))) {
      _swift_unknownObjectRelease(uVar5);
      param_2[1] = uVar6;
      *param_2 = uVar5;
      param_2[3] = uVar8;
      param_2[2] = uVar7;
      param_2[4] = uVar4;
      uStack_7f = (undefined7)uStack_21f;
      uStack_78 = (undefined1)(uStack_21f >> 0x38);
      uStack_98 = uStack_238;
      local_a0 = local_240;
      uStack_90 = uStack_230;
      if ((uStack_21f & 0x100000000000000) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d1c74);
        (*pcVar1)();
      }
      pcVar1 = _swift_unknownObjectRetain;
      FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
      FUN_10026acb8(&local_a0);
      _swift_unknownObjectRetain(uVar5);
      FUN_10042f644(&local_1f0);
      if (local_1b0 != 0) {
        uStack_f8 = uStack_1e8;
        local_100 = local_1f0;
        uStack_e8 = uStack_1d8;
        uStack_f0 = uStack_1e0;
        uStack_d8 = uStack_1c8;
        local_e0 = local_1d0;
        uStack_c8 = uStack_1b8;
        uStack_d0 = uStack_1c0;
        uStack_b0 = uStack_1a0;
        local_b8 = local_1a8;
        local_c0 = local_1b0;
        local_a8 = local_198;
        FUN_10042f644(auStack_190);
        FUN_100266ef4(auStack_190);
        if (local_150 == 0) {
          puVar2 = &local_100;
          FUN_100266380();
          FUN_10043aea4();
          FUN_100425a00(&local_130,&local_100,*puVar2,*(undefined1 *)(puVar2 + 1));
          if (unaff_x21 != 0) {
            FUN_100266ef4(&local_1f0);
            goto LAB_1003d1b6c;
          }
          FUN_100266ef4(&local_1f0);
          FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
          FUN_100266ef4(&local_250);
          _swift_unknownObjectRelease(uVar5);
          _swift_unknownObjectRelease(local_240);
          goto LAB_1003d1bc4;
        }
        FUN_100266ef4(&local_1f0);
      }
      Swift::_StringGuts::grow(0x47,(_StringGuts)pcVar1);
      SVar9.bridgeObject = (void *)0x80000001005beb80;
      SVar9.str = (char *)0xd000000000000032;
      SVar13.bridgeObject = param_5;
      SVar13.str = pcVar3;
      Swift::String::append(SVar9,SVar13);
      SVar10.bridgeObject = (void *)0xed0000676e697274;
      SVar10.str = (char *)0x53746942314e5341;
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
LAB_1003d1b6c:
      FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
      FUN_100266ef4(&local_250);
      _swift_unknownObjectRelease(uVar5);
      _swift_unknownObjectRelease(local_240);
      return;
    }
    _swift_unknownObjectRelease(uVar5);
    FUN_100266ef4(&local_250);
  }
  local_110 = 0;
  local_130 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
LAB_1003d1bc4:
  param_1[1] = uStack_128;
  *param_1 = local_130;
  param_1[3] = uStack_118;
  param_1[2] = uStack_120;
  param_1[4] = local_110;
  return;
}

