// rea decompile_all
// name: FUN_10037c0d8
// address: 0x10037c0d8
// body: available
// range: 0x10037c0d8-0x10037c2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10037c0d8(long param_1,code *param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  long unaff_x21;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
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
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
    _swift_bridgeObjectRelease(param_1);
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    lVar6 = 0x20;
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    while( true ) {
      lVar3 = lVar3 + -1;
      puVar1 = (undefined8 *)(param_1 + lVar6);
      uStack_88 = puVar1[9];
      local_90 = puVar1[8];
      uStack_78 = puVar1[0xb];
      local_80 = puVar1[10];
      local_70 = *(undefined1 *)(puVar1 + 0xc);
      uStack_c8 = puVar1[1];
      local_d0 = *puVar1;
      uStack_b8 = puVar1[3];
      uStack_c0 = puVar1[2];
      uStack_a8 = puVar1[5];
      local_b0 = puVar1[4];
      uStack_98 = puVar1[7];
      local_a0 = puVar1[6];
      FUN_100341718(&local_d0,FUN_1003415a4,FUN_1003415b4);
      uVar5 = 0;
      (*param_2)();
      if (unaff_x21 != 0) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = *(ulong *)(puVar4 + 0x10);
        puVar2 = puVar4;
        _swift_isUniquelyReferenced_nonNull_native();
        if ((((ulong)puVar2 & 1) == 0) || (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar5)) {
          FUN_1003354c8();
          puVar4 = puVar2;
        }
        _swift_arrayDestroy(puVar4 + uVar5 * 0x68 + 0x20,0,&DAT_100732050);
        _memmove(puVar4 + uVar5 * 0x68 + 0x88,puVar4 + uVar5 * 0x68 + 0x20,
                 (*(long *)(puVar4 + 0x10) - uVar5) * 0x68);
        *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0x10) + 1;
        puVar4[uVar5 * 0x68 + 0x80] = local_70;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x68) = uStack_88;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x60) = local_90;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x78) = uStack_78;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x70) = local_80;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x58) = uStack_98;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x50) = local_a0;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x38) = uStack_b8;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x30) = uStack_c0;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x48) = uStack_a8;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x40) = local_b0;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x28) = uStack_c8;
        *(undefined8 *)(puVar4 + uVar5 * 0x68 + 0x20) = local_d0;
      }
      else {
        FUN_100341718(&local_d0,FUN_1003417b8,FUN_100341668);
      }
      if (lVar3 == 0) {
        _swift_bridgeObjectRelease(param_1);
        return puVar4;
      }
      lVar6 = lVar6 + 0x68;
    }
    FUN_100341718(&local_d0,FUN_1003417b8,FUN_100341668);
    _swift_bridgeObjectRelease(puVar4);
    _swift_bridgeObjectRelease(param_1);
  }
  return puVar4;
}

