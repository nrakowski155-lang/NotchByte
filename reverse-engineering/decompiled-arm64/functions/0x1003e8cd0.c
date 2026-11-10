// rea decompile_all
// name: FUN_1003e8cd0
// address: 0x1003e8cd0
// body: available
// range: 0x1003e8cd0-0x1003e9127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e8cd0(ulong *param_1,long param_2,undefined8 param_3,char *param_4,void *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  char *pcVar12;
  ulong uVar13;
  undefined1 uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  char *pcVar20;
  char *pcVar21;
  void *pvVar22;
  void *pvVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  ulong in_stack_fffffffffffffe60;
  ulong local_118;
  ulong local_f8;
  ulong uStack_f0;
  char *local_e8;
  void *pvStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  char *local_c8;
  void *pvStack_c0;
  undefined1 local_b8;
  undefined1 local_b7;
  ulong local_b0;
  ulong uStack_a8;
  char *local_a0;
  void *pvStack_98;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  void *pvStack_78;
  undefined2 local_70;
  
  lVar10 = *(long *)(param_2 + 0x10);
  if (lVar10 == 0) {
    local_118 = 0;
    uVar9 = 0;
    param_4 = (char *)0x0;
    param_5 = (void *)0x0;
    uVar14 = 0xff;
  }
  else {
    _swift_bridgeObjectRetain();
    do {
      lVar10 = lVar10 + -1;
      puVar6 = (ulong *)(param_2 + 0x20 + lVar10 * 0x48);
      uVar18 = puVar6[1];
      uVar16 = *puVar6;
      pvVar22 = (void *)puVar6[3];
      pcVar20 = (char *)puVar6[2];
      uVar19 = puVar6[5];
      uVar17 = puVar6[4];
      pvVar23 = (void *)puVar6[7];
      pcVar21 = (char *)puVar6[6];
      uVar1 = (ushort)puVar6[8];
      local_70._0_1_ = (undefined1)uVar1;
      uVar2 = (undefined1)local_70;
      local_70._1_1_ = (undefined1)(uVar1 >> 8);
      uVar3 = local_70._1_1_;
      local_b0 = uVar16;
      uStack_a8 = uVar18;
      local_a0 = pcVar20;
      pvStack_98 = pvVar22;
      local_90 = uVar17;
      uStack_88 = uVar19;
      local_80 = pcVar21;
      pvStack_78 = pvVar23;
      local_70 = uVar1;
      if ((uVar1 & 0x100) == 0) {
        lVar7 = 1;
LAB_1003e8d90:
        local_b8 = (undefined1)local_70;
        local_b7 = local_70._1_1_;
        local_f8 = uVar16;
        uStack_f0 = uVar18;
        local_e8 = pcVar20;
        pvStack_e0 = pvVar22;
        local_d8 = uVar17;
        uStack_d0 = uVar19;
        local_c8 = pcVar21;
        pvStack_c0 = pvVar23;
        FUN_10033c8e8(&local_b0,FUN_10033b85c);
        FUN_10033c8e8(&local_b0,FUN_10033b85c);
        lVar15 = lVar7 + -1;
        lVar7 = lVar7 * 0x48;
        do {
          if ((uVar1 & 0x100) == 0) {
            if (0 < lVar15) goto LAB_1003e902c;
            if (lVar15 != 0) {
              pcVar4 = FUN_10033b85c;
              FUN_10033c8e8(&local_f8,FUN_10033b85c);
              FUN_10033c8e8(&local_f8);
              Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar4);
              _swift_bridgeObjectRelease(0xe000000000000000);
              SVar24 = Swift::CustomStringConvertible::get_description();
              SVar26.bridgeObject = param_5;
              SVar26.str = param_4;
              Swift::String::append(SVar24,SVar26);
              _swift_bridgeObjectRelease(SVar24.bridgeObject);
              SVar24.bridgeObject = (void *)0xee0073646e756f62;
              SVar24.str = (char *)0x20666f2074756f20;
              SVar27.bridgeObject = param_5;
              SVar27.str = param_4;
              Swift::String::append(SVar24,SVar27);
              SVar25.bridgeObject = (void *)0x2;
              SVar25.str = (char *)0xb;
              Swift::_assertionFailure
                        ((StaticString)0x1005a93e0,SVar25,(StaticString)0x207865646e69,
                         0xe600000000000000,0x5be6f0);
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e9128);
              (*pcVar4)();
            }
            FUN_10033c8e8(&local_f8,FUN_10033b85c);
            uVar8 = uVar18;
            param_5 = pvVar23;
            pvVar11 = pvVar22;
            pcVar12 = pcVar20;
            uVar13 = uVar16;
            param_4 = pcVar21;
            uVar9 = uVar19;
            local_118 = uVar17;
            uVar14 = uVar2;
          }
          else {
            if (*(long *)(uVar16 + 0x10) <= lVar15) {
LAB_1003e902c:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1003e9030);
              (*pcVar4)();
            }
            puVar6 = (ulong *)(uVar16 + lVar7);
            uVar13 = puVar6[-5];
            uVar8 = puVar6[-4];
            pcVar12 = (char *)puVar6[-3];
            pvVar11 = (void *)puVar6[-2];
            local_118 = puVar6[-1];
            uVar9 = *puVar6;
            param_4 = (char *)puVar6[1];
            param_5 = (void *)puVar6[2];
            uVar5 = puVar6[3];
            _swift_unknownObjectRetain(uVar13);
            FUN_10033b8cc(local_118,uVar9,param_4,param_5,(char)uVar5);
            uVar14 = (char)uVar5;
          }
          if (DAT_100772cc8 != -1) {
            _swift_once(&DAT_100772cc8,FUN_1003ca64c);
          }
          uVar5 = uVar13;
          FUN_10034dfa0(uVar13,uVar8,pcVar12,pvVar11,DAT_1007836b0,DAT_1007836b8,DAT_1007836c0,
                        DAT_1007836c8);
          if ((uVar5 & 1) != 0) {
            FUN_10033c8e8(&local_b0,FUN_10033b8f4);
            FUN_10033b8f4(uVar16,uVar18,pcVar20,pvVar22,uVar17,uVar19,pcVar21,pvVar23,
                          CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe60 >> 0x10),uVar3),uVar2)
                          & 0xffffffffffff01ff);
            _swift_bridgeObjectRelease(param_2);
            FUN_10033b8cc(local_118,uVar9,param_4,param_5,uVar14);
            _swift_unknownObjectRelease(uVar13);
            FUN_10033b964(local_118,uVar9,param_4,param_5,uVar14);
            goto LAB_1003e9000;
          }
          _swift_unknownObjectRelease(uVar13);
          FUN_10033b964(local_118,uVar9,param_4,param_5,uVar14);
          lVar15 = lVar15 + -1;
          lVar7 = lVar7 + -0x48;
        } while (lVar15 != -1);
      }
      else {
        lVar7 = *(long *)(uVar16 + 0x10);
        if (lVar7 != 0) goto LAB_1003e8d90;
        FUN_10033c8e8(&local_b0,FUN_10033b85c);
        FUN_10033c8e8(&local_b0,FUN_10033b85c);
      }
      in_stack_fffffffffffffe60 =
           CONCAT71(CONCAT61((int6)(in_stack_fffffffffffffe60 >> 0x10),uVar3),uVar2) &
           0xffffffffffff01ff;
      FUN_10033b8f4(uVar16,uVar18,pcVar20,pvVar22,uVar17,uVar19,pcVar21,pvVar23,
                    in_stack_fffffffffffffe60);
      FUN_10033c8e8(&local_b0,FUN_10033b8f4);
      param_4 = pcVar20;
      param_5 = pvVar22;
    } while (lVar10 != 0);
    _swift_bridgeObjectRelease(param_2);
    local_118 = 0;
    uVar9 = 0;
    param_4 = (char *)0x0;
    param_5 = (void *)0x0;
    uVar14 = 0xff;
  }
LAB_1003e9000:
  *param_1 = local_118;
  param_1[1] = uVar9;
  param_1[2] = (ulong)param_4;
  param_1[3] = (ulong)param_5;
  *(undefined1 *)(param_1 + 4) = uVar14;
  return;
}

