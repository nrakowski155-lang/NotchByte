// rea decompile_all
// name: FUN_100451210
// address: 0x100451210
// body: available
// range: 0x100451210-0x1004515ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100451210(undefined8 param_1,undefined8 *param_2,char *param_3,char *param_4,code *param_5,
                  undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  code *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  code *pcVar5;
  long unaff_x21;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  char *local_220;
  byte local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  ulong uStack_1ef;
  long local_1e0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 auStack_160 [64];
  long local_120;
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
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  pcVar3 = param_4;
  pcVar5 = param_5;
  FUN_10042f644(&local_220);
  if (local_1e0 == 0) {
    _swift_unknownObjectRetain(uVar8);
    _swift_unknownObjectRelease(uVar8);
  }
  else {
    if ((local_220 == param_3) && ((uint)local_218 == ((uint)param_4 & 0xff))) {
      *param_2 = uVar8;
      param_2[1] = uVar9;
      param_2[3] = uVar7;
      param_2[2] = uVar6;
      param_2[4] = uVar4;
      uStack_7f = (undefined7)uStack_1ef;
      uStack_78 = (undefined1)(uStack_1ef >> 0x38);
      uStack_98 = uStack_208;
      local_a0 = local_210;
      uStack_90 = uStack_200;
      if ((uStack_1ef & 0x100000000000000) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004515ac);
        (*pcVar5)();
      }
      FUN_10042f644(&local_1c0);
      if (local_180 == 0) {
        pcVar2 = _swift_unknownObjectRetain;
        FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
        FUN_10026acb8(&local_a0);
        _swift_unknownObjectRetain(uVar8);
LAB_1004513f8:
        Swift::_StringGuts::grow(0x47,(_StringGuts)pcVar2);
        SVar10.bridgeObject = (void *)0x80000001005beb80;
        SVar10.str = (char *)0xd000000000000032;
        SVar13.bridgeObject = pcVar5;
        SVar13.str = pcVar3;
        Swift::String::append(SVar10,SVar13);
        SVar10 = Swift::__typeName(SUB81(param_7,0));
        SVar14.bridgeObject = pcVar5;
        SVar14.str = pcVar3;
        Swift::String::append(SVar10,SVar14);
        _swift_bridgeObjectRelease(SVar10.bridgeObject);
        SVar11.bridgeObject = (void *)0x80000001005bebc0;
        SVar11.str = (char *)0xd000000000000011;
        SVar15.bridgeObject = pcVar5;
        SVar15.str = pcVar3;
        Swift::String::append(SVar11,SVar15);
        FUN_10043b280();
        SVar12.bridgeObject = param_4;
        SVar12.str = param_3;
        SVar16.bridgeObject = pcVar5;
        SVar16.str = pcVar3;
        Swift::String::append(SVar12,SVar16);
        _swift_bridgeObjectRelease(param_4);
        uVar4 = 0;
        puVar1 = (undefined8 *)0xe000000000000000;
        FUN_100457f58(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0xef);
        _swift_bridgeObjectRelease();
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar1,0,0);
        *puVar1 = uVar4;
        _swift_willThrow();
        FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
        FUN_100266ef4(&local_220);
        _swift_unknownObjectRelease(uVar8);
        _swift_unknownObjectRelease(local_210);
        return;
      }
      uStack_f8 = uStack_1b8;
      local_100 = local_1c0;
      uStack_e8 = uStack_1a8;
      uStack_f0 = uStack_1b0;
      uStack_d8 = uStack_198;
      local_e0 = local_1a0;
      uStack_c8 = uStack_188;
      uStack_d0 = uStack_190;
      uStack_b0 = uStack_170;
      local_b8 = local_178;
      local_c0 = local_180;
      local_a8 = local_168;
      FUN_10042f644(auStack_160);
      pcVar2 = _swift_unknownObjectRetain;
      FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
      FUN_10026acb8(&local_a0);
      _swift_unknownObjectRetain(uVar8);
      FUN_100266ef4(auStack_160);
      if (local_120 != 0) {
        FUN_100266ef4(&local_1c0);
        goto LAB_1004513f8;
      }
      (*param_5)(param_1,&local_100);
      FUN_100266ef4(&local_1c0);
      FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
      FUN_100266ef4(&local_220);
      _swift_unknownObjectRelease(uVar8);
      _swift_unknownObjectRelease(local_210);
      if (unaff_x21 != 0) {
        return;
      }
      pcVar5 = *(code **)(*(long *)(param_7 + -8) + 0x38);
      uVar4 = 0;
      goto LAB_1004513bc;
    }
    _swift_unknownObjectRetain(uVar8);
    _swift_unknownObjectRelease(uVar8);
    FUN_100266ef4(&local_220);
  }
  pcVar5 = *(code **)(*(long *)(param_7 + -8) + 0x38);
  uVar4 = 1;
LAB_1004513bc:
  (*pcVar5)(param_1,uVar4,1,param_7);
  return;
}

