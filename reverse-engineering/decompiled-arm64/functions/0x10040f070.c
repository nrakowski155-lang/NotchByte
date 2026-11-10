// rea decompile_all
// name: FUN_10040f070
// address: 0x10040f070
// body: available
// range: 0x10040f070-0x10040f493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040f070(long param_1)

{
  ushort uVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong local_1c8;
  undefined8 *local_188;
  undefined1 auStack_180 [32];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ushort local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ushort local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ushort local_90;
  long local_80;
  undefined8 *puStack_78;
  
  lVar9 = *(long *)(param_1 + 0x10);
  uVar6 = *unaff_x20;
  lVar7 = *(long *)(uVar6 + 0x10);
  if (SCARRY8(lVar7,lVar9)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f168);
    (*pcVar2)();
  }
  uVar10 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar10 == 0) || (uVar5 = *(ulong *)(uVar6 + 0x18) >> 1, (long)uVar5 < lVar7 + lVar9)) {
    FUN_100334fcc();
    uVar5 = *(ulong *)(uVar10 + 0x18) >> 1;
    uVar6 = uVar10;
  }
  plVar8 = (long *)(uVar5 - *(long *)(uVar6 + 0x10));
  plVar3 = &local_80;
  FUN_1004130b4(plVar3,param_1,uVar6 + *(long *)(uVar6 + 0x10) * 0x48 + 0x20,plVar8);
  _swift_bridgeObjectRelease(param_1);
  if ((long)plVar3 < lVar9) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f16c);
    (*pcVar2)();
  }
  if (plVar3 != (long *)0x0) {
    if (SCARRY8(*(long *)(uVar6 + 0x10),(long)plVar3)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f1a8);
      (*pcVar2)();
    }
    *(long *)(uVar6 + 0x10) = *(long *)(uVar6 + 0x10) + (long)plVar3;
  }
  if (plVar3 == plVar8) {
    if (puStack_78 == *(undefined8 **)(local_80 + 0x10)) {
LAB_10040f464:
      uVar17 = 0;
      uVar18 = 0;
      uVar12 = 0;
      uVar15 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar11 = 0;
      uVar1 = 0xff00;
    }
    else {
      lVar7 = *(long *)(uVar6 + 0x10);
      pcVar2 = (code *)&local_118;
      puVar4 = puStack_78;
      FUN_1003744b8(pcVar2,puStack_78,local_80);
      uVar13 = puVar4[1];
      uVar11 = *puVar4;
      uVar1 = *(ushort *)(puVar4 + 8);
      uVar16 = puVar4[5];
      uVar15 = puVar4[4];
      uVar14 = puVar4[7];
      uVar12 = puVar4[6];
      uVar18 = puVar4[3];
      uVar17 = puVar4[2];
      uVar10 = (ulong)uVar1;
      local_d0 = uVar11;
      uStack_c8 = uVar13;
      local_c0 = uVar17;
      uStack_b8 = uVar18;
      local_b0 = uVar15;
      uStack_a8 = uVar16;
      local_a0 = uVar12;
      uStack_98 = uVar14;
      local_90 = uVar1;
      FUN_10033c8e8(&local_d0,FUN_10033b85c);
      (*pcVar2)(&local_118,0);
      if (*(undefined8 **)(local_80 + 0x10) <= puStack_78) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f494);
        (*pcVar2)();
      }
      if (uVar1 >> 8 < 0xff) {
        local_188 = (undefined8 *)((long)puStack_78 + 1);
        uVar5 = uVar6;
        do {
          local_1c8 = *(ulong *)(uVar5 + 0x18) >> 1;
          uVar6 = uVar5;
          if ((long)local_1c8 < lVar7 + 1) {
            uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
            FUN_100334fcc(uVar6,lVar7 + 1,1,uVar5);
            local_1c8 = *(ulong *)(uVar6 + 0x18) >> 1;
          }
          if (lVar7 < (long)local_1c8) {
            lVar9 = lVar7 * 0x48 + 0x20;
            do {
              local_d8 = (ushort)uVar10;
              local_118 = uVar11;
              uStack_110 = uVar13;
              local_108 = uVar17;
              uStack_100 = uVar18;
              local_f8 = uVar15;
              uStack_f0 = uVar16;
              local_e8 = uVar12;
              uStack_e0 = uVar14;
              local_d0 = uVar11;
              uStack_c8 = uVar13;
              local_c0 = uVar17;
              uStack_b8 = uVar18;
              local_b0 = uVar15;
              uStack_a8 = uVar16;
              local_a0 = uVar12;
              uStack_98 = uVar14;
              local_90 = local_d8;
              FUN_10033c8e8(&local_118,FUN_10033b85c);
              FUN_100417690(&local_d0);
              puVar4 = (undefined8 *)(uVar6 + lVar9);
              puVar4[1] = uStack_110;
              *puVar4 = local_118;
              *(ushort *)(puVar4 + 8) = local_d8;
              puVar4[5] = uStack_f0;
              puVar4[4] = local_f8;
              puVar4[7] = uStack_e0;
              puVar4[6] = local_e8;
              puVar4[3] = uStack_100;
              puVar4[2] = local_108;
              lVar7 = lVar7 + 1;
              if (local_188 == *(undefined8 **)(local_80 + 0x10)) {
                *(long *)(uVar6 + 0x10) = lVar7;
                goto LAB_10040f464;
              }
              pcVar2 = (code *)auStack_180;
              puVar4 = local_188;
              FUN_1003744b8(pcVar2,local_188,local_80);
              uVar13 = puVar4[1];
              uVar11 = *puVar4;
              uVar1 = *(ushort *)(puVar4 + 8);
              uVar16 = puVar4[5];
              uVar15 = puVar4[4];
              uVar14 = puVar4[7];
              uVar12 = puVar4[6];
              uVar18 = puVar4[3];
              uVar17 = puVar4[2];
              uVar10 = (ulong)uVar1;
              local_160 = uVar11;
              uStack_158 = uVar13;
              local_150 = uVar17;
              uStack_148 = uVar18;
              local_140 = uVar15;
              uStack_138 = uVar16;
              local_130 = uVar12;
              uStack_128 = uVar14;
              local_120 = uVar1;
              FUN_10033c8e8(&local_160,FUN_10033b85c);
              (*pcVar2)(auStack_180,0);
              if (*(undefined8 **)(local_80 + 0x10) <= local_188) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f490);
                (*pcVar2)();
              }
              local_188 = (undefined8 *)((long)local_188 + 1);
            } while (((char)(uVar1 >> 8) != -1) && (lVar9 = lVar9 + 0x48, lVar7 < (long)local_1c8));
          }
          *(long *)(uVar6 + 0x10) = lVar7;
          uVar5 = uVar6;
          uVar1 = (ushort)uVar10;
        } while ((uint)(uVar10 >> 8) < 0xff);
      }
    }
    local_90 = uVar1;
    local_d0 = uVar11;
    uStack_c8 = uVar13;
    local_c0 = uVar17;
    uStack_b8 = uVar18;
    local_b0 = uVar15;
    uStack_a8 = uVar16;
    local_a0 = uVar12;
    uStack_98 = uVar14;
    FUN_100417690(&local_d0);
  }
  _swift_bridgeObjectRelease(local_80);
  *unaff_x20 = uVar6;
  return;
}

