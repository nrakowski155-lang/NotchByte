// rea decompile_all
// name: FUN_1003e2f1c
// address: 0x1003e2f1c
// body: available
// range: 0x1003e2f1c-0x1003e3113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e2f6c) */

undefined * FUN_1003e2f1c(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  size_t sVar7;
  ulong uVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  undefined1 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar10 = *(long *)(param_2 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(param_2);
  lVar11 = 0x20;
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar12 = 4;
  do {
    if ((long)((*(ulong *)(puVar9 + 0x18) >> 1) + 0x4000000000000000) < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e3110);
      (*pcVar3)();
    }
    uVar8 = *(ulong *)(puVar9 + 0x18) & 0xfffffffffffffffe;
    if ((long)uVar8 < 2) {
      uVar8 = 1;
    }
    puVar5 = &DAT_100773ee8;
    FUN_1001be828();
    _swift_allocObject();
    puVar6 = puVar5;
    _malloc_size();
    *(ulong *)(puVar5 + 0x10) = uVar8;
    *(long *)(puVar5 + 0x18) = ((long)(puVar6 + -0x20) / 0x48) * 2;
    puVar1 = puVar5 + 0x20;
    sVar7 = (*(ulong *)(puVar9 + 0x18) >> 1) * 0x48;
    lVar13 = ((long)(puVar6 + -0x20) / 0x48 & 0x7fffffffffffffffU) -
             (*(ulong *)(puVar9 + 0x18) >> 1);
    puVar14 = (undefined8 *)(puVar1 + sVar7);
    if (*(long *)(puVar9 + 0x10) != 0) {
      if (puVar5 != puVar9 || puVar9 + 0x20 + sVar7 <= puVar1) {
        _memmove(puVar1,puVar9 + 0x20,sVar7);
      }
      *(undefined8 *)(puVar9 + 0x10) = 0;
    }
    _swift_release(puVar9);
    do {
      bVar4 = SBORROW8(lVar13,1);
      lVar13 = lVar13 + -1;
      if (bVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e310c);
        (*pcVar3)();
      }
      *puVar14 = param_1;
      puVar14[7] = local_70;
      puVar14[6] = uStack_78;
      puVar14[5] = local_80;
      puVar14[4] = uStack_88;
      puVar14[3] = uStack_90;
      puVar14[2] = uStack_98;
      puVar14[1] = local_a0;
      *(undefined1 *)(puVar14 + 8) = uVar12;
      if (lVar10 == 0) {
        _swift_bridgeObjectRelease(param_2);
        if (1 < *(ulong *)(puVar5 + 0x18)) {
          uVar8 = *(ulong *)(puVar5 + 0x18) >> 1;
          if (SBORROW8(uVar8,lVar13)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e3114);
            (*pcVar3)();
          }
          *(ulong *)(puVar5 + 0x10) = uVar8 - lVar13;
        }
        return puVar5;
      }
      puVar14 = puVar14 + 9;
      puVar2 = (undefined8 *)(param_2 + lVar11);
      uStack_c8 = puVar2[5];
      local_d0 = puVar2[4];
      local_b8 = puVar2[7];
      uStack_c0 = puVar2[6];
      local_b0 = *(undefined1 *)(puVar2 + 8);
      uStack_e8 = puVar2[1];
      local_f0 = *puVar2;
      uStack_d8 = puVar2[3];
      uStack_e0 = puVar2[2];
      FUN_10033aa7c(&local_f0,FUN_1003415b4);
      uStack_98 = uStack_e0;
      local_a0 = uStack_e8;
      uStack_88 = local_d0;
      uStack_90 = uStack_d8;
      uStack_78 = uStack_c0;
      local_80 = uStack_c8;
      local_70 = local_b8;
      lVar11 = lVar11 + 0x48;
      lVar10 = lVar10 + -1;
      puVar9 = puVar5;
      param_1 = local_f0;
      uVar12 = local_b0;
    } while (lVar13 != 0);
  } while( true );
}

