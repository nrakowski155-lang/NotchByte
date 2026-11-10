// rea decompile_all
// name: FUN_1000f6ad4
// address: 0x1000f6ad4
// body: available
// range: 0x1000f6ad4-0x1000f6dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f6ad4(double *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  
  dVar14 = *param_1;
  if (0x7fefffffffffffff < (ulong)ABS(dVar14)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6da4);
    (*pcVar4)();
  }
  if (dVar14 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6da8);
    (*pcVar4)();
  }
  if (9.223372036854776e+18 <= dVar14) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6dac);
    (*pcVar4)();
  }
  puVar5 = (undefined *)(long)dVar14;
  FUN_1000fb3a4();
  lVar10 = *(long *)(puVar5 + 0x10);
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar10 != 0) {
    plVar11 = (long *)(puVar5 + 0x20);
    do {
      lVar13 = *plVar11;
      if (1 < lVar13) {
        puVar6 = puVar9;
        _swift_isUniquelyReferenced_nonNull_native();
        local_90 = puVar9;
        if (((ulong)puVar6 & 1) == 0) {
          FUN_1001b45a0(0,*(long *)(puVar9 + 0x10) + 1,1);
        }
        uVar7 = *(ulong *)(local_90 + 0x10);
        if (*(ulong *)(local_90 + 0x18) >> 1 <= uVar7) {
          FUN_1001b45a0(1 < *(ulong *)(local_90 + 0x18),uVar7 + 1,1);
        }
        *(ulong *)(local_90 + 0x10) = uVar7 + 1;
        *(long *)(local_90 + uVar7 * 8 + 0x20) = lVar13;
        puVar9 = local_90;
      }
      lVar10 = lVar10 + -1;
      plVar11 = plVar11 + 1;
    } while (lVar10 != 0);
  }
  _swift_bridgeObjectRelease(puVar5);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar8 = param_4[2];
  uVar3 = *(undefined1 *)(param_4 + 3);
  FUN_1000fa9f4();
  FUN_10049b258(&local_90,uVar1,uVar2,uVar8,uVar3,&DAT_100713490,puVar5);
  _swift_bridgeObjectRelease(uStack_80);
  dVar15 = (double)local_78;
  if (-9.223372036854778e+18 < dVar15) {
    if (9.223372036854776e+18 <= dVar15) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6db4);
      (*pcVar4)();
    }
    uVar12 = (ulong)dVar15;
    uVar7 = uVar12;
    FUN_1001ac288(uVar12,puVar9);
    if ((uVar7 & 1) == 0) {
      puVar6 = puVar9;
      FUN_1001504d0();
      _swift_release(puVar9);
      if (((ulong)puVar6 & 1) == 0) {
        dVar15 = (double)(long)uVar12;
        FUN_10049b258(&local_90,uVar1,uVar2,uVar8,uVar3,&DAT_100713490,puVar5);
        if (dVar15 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6db8);
          (*pcVar4)();
        }
        if (9.223372036854776e+18 <= dVar15) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6dbc);
          (*pcVar4)();
        }
        local_98 = (long)dVar15;
        uStack_a8 = uStack_88;
        local_b0 = local_90;
        uStack_a0 = uStack_80;
        FUN_10049b2dc(&local_b0,uVar1,uVar2,uVar8,uVar3,&DAT_100713490,puVar5);
      }
    }
    else {
      _swift_release(puVar9);
    }
    FUN_10049b258(&local_90,uVar1,uVar2,uVar8,uVar3,&DAT_100713490,puVar5);
    uStack_a0 = uStack_80;
    uStack_a8 = uStack_88;
    local_98 = local_78;
    local_b0 = (undefined *)(long)dVar14;
    FUN_10049b2dc(&local_b0,uVar1,uVar2,uVar8,uVar3,&DAT_100713490,puVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1000f6db0);
  (*pcVar4)();
}

