// rea decompile_all
// name: FUN_1003a0128
// address: 0x1003a0128
// body: available
// range: 0x1003a0128-0x1003a0577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003a0128(long *param_1)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  long lVar4;
  long extraout_x8;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined *puVar8;
  long unaff_x21;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long *local_1c0;
  ulong local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_138;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  long local_128;
  long lStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  byte bStack_100;
  undefined7 uStack_ff;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  undefined *local_d8;
  long local_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  long lStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  long lStack_a0;
  ulong uStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  
  lVar4 = 0;
  FUN_100344010();
  local_170 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_170 + 0x40));
  local_d8 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10037a2e0(0,0,0);
  puVar8 = local_d8;
  lStack_198 = param_1[1];
  local_1a8 = *param_1;
  uVar7 = param_1[2];
  uVar1 = param_1[3];
  uVar12 = uVar1 >> 1;
  local_1c0 = param_1;
  local_1a0 = local_1a8;
  _swift_unknownObjectRetain();
  if (uVar7 != uVar12) {
    local_1b8 = uVar1 & 1;
    local_168 = lStack_198;
    local_1b0 = lStack_198 + 0x70;
    local_178 = (long)&local_1c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    do {
      if ((long)uVar12 <= (long)uVar7) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a054c);
        (*pcVar3)();
      }
      plVar5 = (long *)(local_168 + uVar7 * 0x60);
      lVar10 = *plVar5;
      lVar4 = plVar5[1];
      bVar2 = *(byte *)(plVar5 + 3);
      lStack_148 = plVar5[5];
      local_150 = plVar5[4];
      lStack_158 = plVar5[7];
      local_160 = plVar5[6];
      uVar1 = uVar7 + 1;
      if (bVar2 == 1) {
        lVar13 = plVar5[2];
        uVar6 = uVar12;
        if (uVar1 != uVar12) {
          plVar5 = (long *)(local_1b0 + uVar7 * 0x60);
          uVar9 = uVar1;
          do {
            if ((long)uVar12 <= (long)uVar9) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0548);
              (*pcVar3)();
            }
            uVar6 = uVar9;
            if (*plVar5 <= lVar13) break;
            uVar9 = uVar9 + 1;
            plVar5 = plVar5 + 0xc;
            uVar6 = uVar12;
          } while (uVar12 != uVar9);
          if ((long)uVar6 <= (long)uVar7) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0550);
            (*pcVar3)();
          }
          if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0554);
            (*pcVar3)();
          }
        }
        uVar9 = uVar6 - uVar1;
        if (SBORROW8(uVar6,uVar1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0558);
          (*pcVar3)();
        }
        if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a055c);
          (*pcVar3)();
        }
        if (SBORROW8(uVar12,uVar1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0560);
          (*pcVar3)();
        }
        local_190 = lVar10;
        if ((uVar9 == 0) || (uVar11 = uVar12, uVar9 <= uVar12 - uVar1)) {
          uVar11 = uVar1 + uVar9;
          if (SCARRY8(uVar1,uVar9)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a056c);
            (*pcVar3)();
          }
          if ((long)uVar12 < (long)uVar11) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0568);
            (*pcVar3)();
          }
        }
        if ((long)uVar11 <= (long)uVar7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0564);
          (*pcVar3)();
        }
        if (uVar1 != uVar6) {
          if ((long)uVar6 <= (long)uVar1) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0570);
            (*pcVar3)();
          }
          plVar5 = (long *)(local_1b0 + uVar7 * 0x60);
          do {
            if (*plVar5 <= lVar13) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0544);
              (*pcVar3)();
            }
            uVar9 = uVar9 - 1;
            plVar5 = plVar5 + 0xc;
          } while (uVar9 != 0);
          if (*(long *)(local_168 + uVar1 * 0x60 + 0x10) != lVar13 + 1) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0574);
            (*pcVar3)();
          }
        }
        uVar9 = local_1b8 | uVar6 << 1;
        _swift_unknownObjectRetain(local_1a8);
        uVar7 = uVar11;
        uVar6 = uVar1;
        lVar10 = local_190;
        local_128 = local_1a0;
        lStack_120 = lStack_198;
      }
      else {
        lStack_188 = plVar5[9];
        local_190 = plVar5[8];
        if (local_190 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a0578);
          (*pcVar3)();
        }
        uVar6 = plVar5[10];
        uVar9 = plVar5[0xb];
        _swift_unknownObjectRetain();
        lVar13 = 0;
        uVar7 = uVar1;
        local_128 = local_190;
        lStack_120 = lStack_188;
      }
      bStack_100 = bVar2 ^ 1;
      lStack_f0 = lStack_148;
      local_f8 = local_150;
      lStack_e0 = lStack_158;
      local_e8 = local_160;
      lStack_88 = lStack_148;
      local_90 = local_150;
      lStack_78 = lStack_158;
      lStack_80 = local_160;
      uStack_c8 = CONCAT71(uStack_12f,(char)lVar4);
      uStack_98 = CONCAT71(uStack_ff,bVar2) ^ 1;
      local_138 = lVar10;
      uStack_130 = (char)lVar4;
      local_118 = uVar6;
      uStack_110 = uVar9;
      local_108 = lVar13;
      local_d0 = lVar10;
      lStack_c0 = local_128;
      lStack_b8 = lStack_120;
      local_b0 = uVar6;
      uStack_a8 = uVar9;
      lStack_a0 = lVar13;
      _swift_unknownObjectRetain(local_150);
      plVar5 = &local_138;
      FUN_100266380();
      FUN_10043af40();
      lVar4 = local_178;
      FUN_100343048(local_178,&local_d0,*plVar5,(char)plVar5[1]);
      if (unaff_x21 != 0) {
        FUN_100266cbc(&local_138);
        FUN_100266d4c(local_1c0);
        _swift_release(puVar8);
        return puVar8;
      }
      FUN_100266cbc(&local_138);
      uVar1 = *(ulong *)(puVar8 + 0x10);
      local_d8 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        FUN_10037a2e0(1 < *(ulong *)(puVar8 + 0x18),uVar1 + 1,1);
      }
      puVar8 = local_d8;
      *(ulong *)(local_d8 + 0x10) = uVar1 + 1;
      FUN_10023d79c(lVar4,local_d8 +
                          *(long *)(local_170 + 0x48) * uVar1 +
                          ((ulong)*(byte *)(local_170 + 0x50) + 0x20 &
                          ((ulong)*(byte *)(local_170 + 0x50) ^ 0xffffffffffffffff)));
    } while (uVar7 != uVar12);
  }
  FUN_100266d4c(local_1c0);
  return puVar8;
}

