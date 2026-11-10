// rea decompile_all
// name: FUN_10044c890
// address: 0x10044c890
// body: available
// range: 0x10044c890-0x10044ca23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010044c9c4) */
/* WARNING: Removing unreachable block (ram,0x00010044ca10) */

undefined * FUN_10044c890(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long unaff_x21;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  FUN_1003e0fd8();
  puVar2 = param_4;
  _swift_bridgeObjectRetain();
  FUN_10044b610(&local_e0);
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (unaff_x21 == 0) {
    while (local_c8 != 0) {
      uStack_98 = uStack_d8;
      local_a0 = local_e0;
      local_90 = local_d0;
      lStack_88 = local_c8;
      uStack_78 = uStack_b8;
      local_80 = local_c0;
      uStack_68 = uStack_a8;
      uStack_70 = uStack_b0;
      FUN_10044bdd0();
      puVar3 = puVar4;
      lVar5 = param_1;
      uVar6 = param_2;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar3 & 1) == 0) {
        lVar5 = *(long *)(puVar4 + 0x10) + 1;
        puVar4 = (undefined *)0x0;
        uVar6 = 1;
        FUN_100430ec4();
      }
      uVar1 = *(ulong *)(puVar4 + 0x10);
      if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar1) {
        puVar4 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
        uVar6 = 1;
        lVar5 = uVar1 + 1;
        FUN_100430ec4();
      }
      *(ulong *)(puVar4 + 0x10) = uVar1 + 1;
      *(undefined8 **)(puVar4 + uVar1 * 0x18 + 0x20) = puVar2;
      *(long *)(puVar4 + uVar1 * 0x18 + 0x28) = param_1;
      *(undefined8 *)(puVar4 + uVar1 * 0x18 + 0x30) = param_2;
      puVar2 = &local_e0;
      FUN_10044d344();
      FUN_10044b610(&local_e0);
      param_1 = lVar5;
      param_2 = uVar6;
    }
  }
  else {
    _swift_bridgeObjectRelease(PTR___swiftEmptyArrayStorage_1007028e8);
  }
  _swift_bridgeObjectRelease(param_4);
  return puVar4;
}

