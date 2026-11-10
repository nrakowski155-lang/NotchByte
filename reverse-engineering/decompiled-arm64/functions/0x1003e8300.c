// rea decompile_all
// name: FUN_1003e8300
// address: 0x1003e8300
// body: available
// range: 0x1003e8300-0x1003e88ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e88a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e8670) */

void FUN_1003e8300(long *param_1,long param_2,long param_3,byte param_4)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  ulong *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long unaff_x20;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  ulong uStack_198;
  ulong local_190;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  ulong uStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  char local_130;
  long local_128;
  long lStack_120;
  long local_118;
  ulong uStack_110;
  long local_108;
  undefined1 uStack_100;
  undefined2 local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  ulong uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined2 local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  undefined1 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar11 = 0;
  FUN_1004220ac();
  lVar16 = DAT_100772c80;
  lVar11 = *(long *)(unaff_x20 + *(int *)(lVar11 + 0x34));
  _swift_bridgeObjectRetain(lVar11);
  if (lVar16 == -1) {
    lVar16 = *(long *)(lVar11 + 0x10);
    uVar15 = DAT_100783590;
    uVar4 = DAT_100783598;
    uVar5 = DAT_1007835a0;
    uVar6 = DAT_1007835a8;
  }
  else {
    _swift_once(&DAT_100772c80,FUN_100386ed8);
    lVar16 = *(long *)(lVar11 + 0x10);
    uVar15 = DAT_100783590;
    uVar4 = DAT_100783598;
    uVar5 = DAT_1007835a0;
    uVar6 = DAT_1007835a8;
  }
  DAT_100783590 = uVar15;
  DAT_100783598 = uVar4;
  DAT_1007835a0 = uVar5;
  DAT_1007835a8 = uVar6;
  if (lVar16 != 0) {
    lVar19 = 0x20;
    do {
      puVar12 = (ulong *)(lVar11 + lVar19);
      uStack_1c8 = puVar12[1];
      uVar17 = *puVar12;
      uStack_1a8 = puVar12[5];
      local_1b0 = puVar12[4];
      uStack_198 = puVar12[7];
      uStack_1a0 = puVar12[6];
      local_190 = puVar12[8];
      uStack_1b8 = puVar12[3];
      local_1c0 = puVar12[2];
      local_1d0 = uVar17;
      FUN_10034dfa0(uVar17,uStack_1c8,local_1c0,uStack_1b8,uVar15,uVar4,uVar5,uVar6);
      if ((uVar17 & 1) != 0) {
        FUN_1003414fc(&local_1d0);
        puVar12 = &local_1d0;
        FUN_100396820();
        _swift_bridgeObjectRelease(lVar11);
        goto LAB_1003e83e0;
      }
      lVar19 = lVar19 + 0x48;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  _swift_bridgeObjectRelease(lVar11);
  puVar12 = (ulong *)PTR___swiftEmptyArrayStorage_1007028e8;
LAB_1003e83e0:
  uVar17 = puVar12[2];
  if (uVar17 != 0) {
    _swift_bridgeObjectRetain(puVar12);
    uVar20 = 0;
    lVar16 = 0x20;
    uVar18 = uVar17;
    do {
      plVar1 = (long *)((long)puVar12 + lVar16);
      lVar21 = plVar1[1];
      lVar11 = *plVar1;
      lStack_168 = lVar21;
      local_170 = lVar11;
      lVar19 = plVar1[2];
      local_130 = (char)plVar1[8];
      lStack_148 = plVar1[5];
      local_150 = plVar1[4];
      lStack_138 = plVar1[7];
      local_140 = plVar1[6];
      uStack_158 = plVar1[3];
      local_160 = lVar19;
      if (uVar18 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1003e8880);
        (*pcVar8)();
      }
      if (local_130 == '\a') {
        if (param_4 != 0xff) {
          uVar17 = (ulong)plVar1[3] >> 1;
          lVar3 = uVar17 - lVar19;
          if (SBORROW8(uVar17,lVar19)) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x1003e8888);
            (*pcVar8)();
          }
          if (lVar3 == 4) {
            iVar2 = *(int *)(lVar21 + lVar19);
            _swift_unknownObjectRetain(lVar11);
            if ((param_4 & 1) == 0) {
              FUN_10033aa7c(&local_170,FUN_100341668);
              if (iVar2 == (int)param_2) {
LAB_1003e85e0:
                _swift_bridgeObjectRelease_n(puVar12,2);
                goto LAB_1003e85ec;
              }
            }
            else {
LAB_1003e85a4:
              FUN_10033aa7c(&local_170,FUN_100341668);
            }
          }
          else if (lVar3 == 0x10) {
            _swift_unknownObjectRetain(lVar11);
            if ((param_4 & 1) == 0) goto LAB_1003e85a4;
            local_180 = *(long *)(lVar21 + lVar19);
            lStack_178 = ((long *)(lVar21 + lVar19))[1];
            bVar9 = param_2 == local_180;
            bVar10 = param_3 == lStack_178;
            local_f0 = param_2;
            lStack_e8 = param_3;
            FUN_10033aa7c(&local_170,FUN_100341668);
            if (bVar9 && bVar10) goto LAB_1003e85e0;
          }
        }
LAB_1003e85b4:
        if (uVar18 == 1) {
LAB_1003e85f8:
          _swift_bridgeObjectRelease(puVar12);
          puVar13 = &DAT_100737210;
          _swift_allocObject(&DAT_100737210,0x18,7);
          *(ulong **)(puVar13 + 0x10) = puVar12;
          puVar14 = &DAT_100737238;
          _swift_allocObject(&DAT_100737238,0x20,7);
          *(code **)(puVar14 + 0x10) = FUN_1003ea438;
          *(undefined **)(puVar14 + 0x18) = puVar13;
          pcVar8 = FUN_100003730;
          goto LAB_1003e8844;
        }
        uVar17 = puVar12[2];
      }
      else {
        if (local_130 == '\x02') {
          if (*param_1 != 0) {
            lStack_98 = param_1[2];
            local_a0 = param_1[1];
            lStack_88 = param_1[4];
            local_90 = param_1[3];
            local_80 = (undefined1)param_1[5];
            local_a8 = *param_1;
            _swift_bridgeObjectRetain(lVar21);
            FUN_10033aa7c(&local_170,FUN_1003415b4);
            FUN_100266d24(param_1);
            FUN_1003e91cc(&local_128,lVar11,lVar21);
            if ((char)((ushort)local_f8 >> 8) == -1) {
              FUN_100266d4c(param_1);
              goto LAB_1003e85a4;
            }
            lStack_d8 = lStack_120;
            local_e0 = local_128;
            uStack_c8 = uStack_110;
            lStack_d0 = local_118;
            local_c0 = local_108;
            local_b0 = local_f8;
            uVar17 = 0;
            FUN_1003e9640();
            FUN_100266d4c(param_1);
            FUN_1003ea440(&local_128);
            FUN_10033aa7c(&local_170,FUN_100341668);
            if ((uVar17 & 1) != 0) goto LAB_1003e85e0;
          }
          goto LAB_1003e85b4;
        }
        if (uVar18 == 1) goto LAB_1003e85f8;
      }
      uVar20 = uVar20 + 1;
      uVar18 = uVar18 - 1;
      lVar16 = lVar16 + 0x48;
      if (uVar17 <= uVar20) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1003e8884);
        (*pcVar8)();
      }
    } while( true );
  }
  _swift_bridgeObjectRelease(puVar12);
  uVar15 = *(undefined8 *)(unaff_x20 + 0x130);
  _swift_bridgeObjectRetain(uVar15);
  FUN_1003e8cd0(&local_a8);
  _swift_bridgeObjectRelease(uVar15);
  lVar11 = local_a0;
  lVar16 = local_a8;
  bVar7 = (byte)lStack_88;
  if ((byte)lStack_88 == 0xff) {
    puVar14 = (undefined *)0x0;
    pcVar8 = FUN_100417900;
  }
  else {
    lStack_e8 = local_90;
    local_f0 = lStack_98;
    if (((byte)lStack_88 < 2) && (*param_1 != 0)) {
      local_118 = param_1[2];
      lStack_120 = param_1[1];
      local_108 = param_1[4];
      uStack_110 = param_1[3];
      uStack_100 = (undefined1)param_1[5];
      local_128 = *param_1;
      FUN_10000fdac(&local_a8,FUN_1003ea4cc);
      FUN_100266d24(param_1);
      FUN_10000fdac(&local_a8,FUN_1003ea4cc);
      FUN_1003e91cc(&local_e0,lVar16,lVar11);
      if ((char)((ushort)local_b0 >> 8) == -1) {
        FUN_100266d4c(param_1);
        FUN_10000fdac(&local_a8,FUN_1003ea4e0);
      }
      else {
        lStack_168 = lStack_d8;
        local_170 = local_e0;
        uStack_158 = uStack_c8;
        local_160 = lStack_d0;
        lStack_148 = lStack_b8;
        local_150 = local_c0;
        local_140 = CONCAT62(local_140._2_6_,local_b0);
        uVar17 = 0;
        FUN_1003e9640();
        FUN_100266d4c(param_1);
        FUN_1003ea440(&local_e0);
        FUN_10000fdac(&local_a8,FUN_1003ea4e0);
        if ((uVar17 & 1) != 0) {
          FUN_10000fdac(&local_a8,FUN_1003ea4e0);
LAB_1003e85ec:
          pcVar8 = (code *)0x0;
          puVar14 = (undefined *)0x0;
          goto LAB_1003e8844;
        }
      }
    }
    puVar13 = &DAT_100737260;
    _swift_allocObject(&DAT_100737260,0x31,7);
    *(long *)(puVar13 + 0x10) = lVar16;
    *(long *)(puVar13 + 0x18) = lVar11;
    *(long *)(puVar13 + 0x28) = lStack_e8;
    *(long *)(puVar13 + 0x20) = local_f0;
    puVar13[0x30] = bVar7;
    puVar14 = &DAT_100737288;
    _swift_allocObject(&DAT_100737288,0x20,7);
    *(code **)(puVar14 + 0x10) = FUN_1003ea4c4;
    *(undefined **)(puVar14 + 0x18) = puVar13;
    pcVar8 = thunk_FUN_100003730;
  }
LAB_1003e8844:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pcVar8,puVar14);
  }
  return;
}

