// rea decompile_all
// name: FUN_100396aec
// address: 0x100396aec
// body: available
// range: 0x100396aec-0x100396c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100396aec(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  code *pcVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  undefined *puVar14;
  long lStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  undefined1 local_61;
  
  if (param_2 == 0) {
    FUN_10033c8e8(param_1,FUN_10033b8f4);
    puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    if (param_2 < 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100396c80);
      (*pcVar10)();
    }
    uVar1 = *param_1;
    uVar5 = param_1[1];
    uVar2 = param_1[2];
    uVar6 = param_1[3];
    uVar3 = param_1[4];
    uVar7 = param_1[5];
    uVar4 = param_1[6];
    uVar8 = param_1[7];
    uVar9 = *(undefined1 *)(param_1 + 8);
    local_61 = *(undefined1 *)((long)param_1 + 0x41);
    local_68 = *(undefined2 *)(param_1 + 8);
    uVar13 = *(ulong *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
    puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
    lStack_b0 = param_2;
    local_a8 = uVar1;
    uStack_a0 = uVar5;
    local_98 = uVar2;
    uStack_90 = uVar6;
    local_88 = uVar3;
    uStack_80 = uVar7;
    local_78 = uVar4;
    uStack_70 = uVar8;
    do {
      FUN_100397548(&lStack_b0);
      puVar11 = puVar14;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((int)puVar11 == 0) || (*(ulong *)(puVar14 + 0x18) >> 1 <= uVar13)) {
        FUN_100334fcc();
        puVar14 = puVar11;
      }
      _swift_arrayDestroy(puVar14 + uVar13 * 0x48 + 0x20,0,&DAT_1007359f0);
      _memmove(puVar14 + uVar13 * 0x48 + 0x68,puVar14 + uVar13 * 0x48 + 0x20,
               (*(long *)(puVar14 + 0x10) - uVar13) * 0x48);
      lVar12 = *(long *)(puVar14 + 0x10);
      *(ulong *)(puVar14 + 0x10) = lVar12 + 1U;
      *(undefined2 *)(puVar14 + uVar13 * 0x48 + 0x60) = local_68;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x48) = uStack_80;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x40) = local_88;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x58) = uStack_70;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x50) = local_78;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x38) = uStack_90;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x30) = local_98;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x28) = uStack_a0;
      *(undefined8 *)(puVar14 + uVar13 * 0x48 + 0x20) = local_a8;
      param_2 = param_2 + -1;
      uVar13 = lVar12 + 1U;
    } while (param_2 != 0);
    FUN_10033b8f4(uVar1,uVar5,uVar2,uVar6,uVar3,uVar7,uVar4,uVar8,uVar9);
  }
  return puVar14;
}

