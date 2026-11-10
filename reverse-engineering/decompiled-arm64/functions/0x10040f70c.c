// rea decompile_all
// name: FUN_10040f70c
// address: 0x10040f70c
// body: available
// range: 0x10040f70c-0x10040fad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040f70c(long param_1)

{
  code *pcVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *unaff_x20;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong local_1b8;
  long *local_188;
  undefined1 auStack_180 [32];
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long local_80;
  long *plStack_78;
  
  lVar12 = *(long *)(param_1 + 0x10);
  uVar7 = *unaff_x20;
  lVar8 = *(long *)(uVar7 + 0x10);
  if (SCARRY8(lVar8,lVar12)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040f804);
    (*pcVar1)();
  }
  uVar2 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar2 == 0) || (uVar4 = *(ulong *)(uVar7 + 0x18) >> 1, (long)uVar4 < lVar8 + lVar12)) {
    FUN_100335d30();
    uVar4 = *(ulong *)(uVar2 + 0x18) >> 1;
    uVar7 = uVar2;
  }
  plVar9 = (long *)(uVar4 - *(long *)(uVar7 + 0x10));
  plVar3 = &local_80;
  FUN_1004131fc(plVar3,param_1,uVar7 + *(long *)(uVar7 + 0x10) * 0x48 + 0x20,plVar9);
  _swift_bridgeObjectRelease(param_1);
  if ((long)plVar3 < lVar12) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10040f808);
    (*pcVar1)();
  }
  if (plVar3 != (long *)0x0) {
    if (SCARRY8(*(long *)(uVar7 + 0x10),(long)plVar3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10040f844);
      (*pcVar1)();
    }
    *(long *)(uVar7 + 0x10) = *(long *)(uVar7 + 0x10) + (long)plVar3;
  }
  if (plVar3 == plVar9) {
    if (plStack_78 == *(long **)(local_80 + 0x10)) {
      lVar5 = 0;
      lVar6 = 0;
      lVar14 = 0;
      lVar15 = 0;
      lVar16 = 0;
      lVar10 = 0;
      lVar11 = 0;
      lVar12 = 0;
    }
    else {
      lVar8 = *(long *)(uVar7 + 0x10);
      pcVar1 = (code *)&local_118;
      plVar3 = plStack_78;
      FUN_10039a1d8(pcVar1,plStack_78,local_80);
      lVar5 = plVar3[1];
      lVar17 = *plVar3;
      lVar12 = plVar3[8];
      lVar16 = plVar3[5];
      lVar15 = plVar3[4];
      lVar11 = plVar3[7];
      lVar10 = plVar3[6];
      lVar14 = plVar3[3];
      lVar6 = plVar3[2];
      local_d0 = lVar17;
      lStack_c8 = lVar5;
      local_c0 = lVar6;
      lStack_b8 = lVar14;
      local_b0 = lVar15;
      lStack_a8 = lVar16;
      local_a0 = lVar10;
      lStack_98 = lVar11;
      local_90 = lVar12;
      FUN_1003414fc(&local_d0);
      (*pcVar1)(&local_118,0);
      if (*(long **)(local_80 + 0x10) <= plStack_78) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10040fad8);
        (*pcVar1)();
      }
      if (lVar17 != 0) {
        local_188 = (long *)((long)plStack_78 + 1);
        uVar2 = uVar7;
        do {
          local_1b8 = *(ulong *)(uVar2 + 0x18) >> 1;
          uVar7 = uVar2;
          if ((long)local_1b8 < lVar8 + 1) {
            uVar7 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
            FUN_100335d30(uVar7,lVar8 + 1,1,uVar2);
            local_1b8 = *(ulong *)(uVar7 + 0x18) >> 1;
          }
          if (lVar8 < (long)local_1b8) {
            lVar13 = lVar8 * 0x48 + 0x20;
            do {
              local_118 = lVar17;
              lStack_110 = lVar5;
              local_108 = lVar6;
              lStack_100 = lVar14;
              local_f8 = lVar15;
              lStack_f0 = lVar16;
              local_e8 = lVar10;
              lStack_e0 = lVar11;
              local_d8 = lVar12;
              local_d0 = lVar17;
              lStack_c8 = lVar5;
              local_c0 = lVar6;
              lStack_b8 = lVar14;
              local_b0 = lVar15;
              lStack_a8 = lVar16;
              local_a0 = lVar10;
              lStack_98 = lVar11;
              local_90 = lVar12;
              FUN_1003414fc(&local_118);
              FUN_10041764c(&local_d0);
              plVar3 = (long *)(uVar7 + lVar13);
              plVar3[1] = lStack_110;
              *plVar3 = local_118;
              plVar3[8] = local_d8;
              plVar3[5] = lStack_f0;
              plVar3[4] = local_f8;
              plVar3[7] = lStack_e0;
              plVar3[6] = local_e8;
              plVar3[3] = lStack_100;
              plVar3[2] = local_108;
              lVar8 = lVar8 + 1;
              if (local_188 == *(long **)(local_80 + 0x10)) {
                lVar5 = 0;
                lVar6 = 0;
                lVar14 = 0;
                lVar15 = 0;
                lVar16 = 0;
                lVar10 = 0;
                lVar11 = 0;
                lVar12 = 0;
                *(long *)(uVar7 + 0x10) = lVar8;
                goto LAB_10040faac;
              }
              pcVar1 = (code *)auStack_180;
              plVar3 = local_188;
              FUN_10039a1d8(pcVar1,local_188,local_80);
              lVar5 = plVar3[1];
              lVar17 = *plVar3;
              lVar12 = plVar3[8];
              lVar16 = plVar3[5];
              lVar15 = plVar3[4];
              lVar11 = plVar3[7];
              lVar10 = plVar3[6];
              lVar14 = plVar3[3];
              lVar6 = plVar3[2];
              local_160 = lVar17;
              lStack_158 = lVar5;
              local_150 = lVar6;
              lStack_148 = lVar14;
              local_140 = lVar15;
              lStack_138 = lVar16;
              local_130 = lVar10;
              lStack_128 = lVar11;
              local_120 = lVar12;
              FUN_1003414fc(&local_160);
              (*pcVar1)(auStack_180,0);
              if (*(long **)(local_80 + 0x10) <= local_188) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10040fad4);
                (*pcVar1)();
              }
              local_188 = (long *)((long)local_188 + 1);
            } while ((lVar17 != 0) && (lVar13 = lVar13 + 0x48, lVar8 < (long)local_1b8));
          }
          *(long *)(uVar7 + 0x10) = lVar8;
          uVar2 = uVar7;
        } while (lVar17 != 0);
      }
    }
LAB_10040faac:
    local_d0 = 0;
    lStack_c8 = lVar5;
    local_c0 = lVar6;
    lStack_b8 = lVar14;
    local_b0 = lVar15;
    lStack_a8 = lVar16;
    local_a0 = lVar10;
    lStack_98 = lVar11;
    local_90 = lVar12;
    FUN_10041764c(&local_d0);
  }
  _swift_bridgeObjectRelease(local_80);
  *unaff_x20 = uVar7;
  return;
}

