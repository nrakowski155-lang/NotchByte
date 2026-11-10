// rea decompile_all
// name: FUN_100396c80
// address: 0x100396c80
// body: available
// range: 0x100396c80-0x100396e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100396c80(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  code *pcVar14;
  undefined *puVar15;
  long lVar16;
  undefined *puVar17;
  ulong uVar18;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  if (param_2 == 0) {
    FUN_100341718(param_1,FUN_1003417b8,FUN_100341668);
    puVar17 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    if (param_2 < 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100396e44);
      (*pcVar14)();
    }
    uVar1 = *param_1;
    uVar7 = param_1[1];
    uVar2 = param_1[2];
    uVar8 = param_1[3];
    uVar3 = param_1[4];
    uVar9 = param_1[5];
    uVar4 = param_1[6];
    uVar10 = param_1[7];
    uVar5 = param_1[8];
    uVar11 = param_1[9];
    uVar6 = param_1[10];
    uVar12 = param_1[0xb];
    uVar13 = *(undefined1 *)(param_1 + 0xc);
    puVar17 = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar18 = *(ulong *)(PTR___swiftEmptyArrayStorage_1007028e8 + 0x10);
    local_d8 = param_2;
    local_d0 = uVar1;
    uStack_c8 = uVar7;
    local_c0 = uVar2;
    uStack_b8 = uVar8;
    local_b0 = uVar3;
    uStack_a8 = uVar9;
    local_a0 = uVar4;
    uStack_98 = uVar10;
    local_90 = uVar5;
    uStack_88 = uVar11;
    local_80 = uVar6;
    uStack_78 = uVar12;
    local_70 = uVar13;
    do {
      FUN_1003974b4(&local_d8);
      puVar15 = puVar17;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((int)puVar15 == 0) || (*(ulong *)(puVar17 + 0x18) >> 1 <= uVar18)) {
        FUN_1003354c8();
        puVar17 = puVar15;
      }
      _swift_arrayDestroy(puVar17 + uVar18 * 0x68 + 0x20,0,&DAT_100732050);
      _memmove(puVar17 + uVar18 * 0x68 + 0x88,puVar17 + uVar18 * 0x68 + 0x20,
               (*(long *)(puVar17 + 0x10) - uVar18) * 0x68);
      lVar16 = *(long *)(puVar17 + 0x10);
      *(ulong *)(puVar17 + 0x10) = lVar16 + 1U;
      puVar17[uVar18 * 0x68 + 0x80] = local_70;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x68) = uStack_88;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x60) = local_90;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x78) = uStack_78;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x70) = local_80;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x58) = uStack_98;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x50) = local_a0;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x38) = uStack_b8;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x30) = local_c0;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x48) = uStack_a8;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x40) = local_b0;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x28) = uStack_c8;
      *(undefined8 *)(puVar17 + uVar18 * 0x68 + 0x20) = local_d0;
      param_2 = param_2 + -1;
      uVar18 = lVar16 + 1U;
    } while (param_2 != 0);
    FUN_1003417b8(uVar1,uVar7,uVar2,uVar8);
    FUN_100341668(uVar3,uVar9,uVar4,uVar10,uVar5,uVar11,uVar6,uVar12,uVar13);
  }
  return puVar17;
}

