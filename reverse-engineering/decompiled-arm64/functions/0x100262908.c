// rea decompile_all
// name: FUN_100262908
// address: 0x100262908
// body: available
// range: 0x100262908-0x100262ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 *
FUN_100262908(undefined8 param_1,long param_2,long param_3,undefined8 param_4,code *param_5,
             code *param_6)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x12;
  long unaff_x21;
  code *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  code *apcStack_e0 [4];
  long local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  long local_80;
  undefined8 local_70;
  
  lVar7 = *(long *)(param_2 + -8);
  apcStack_e0[1] = param_6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar10 = (long)apcStack_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined8 *)(lVar10 - extraout_x12);
  pcVar6 = *(code **)(lVar7 + 0x10);
  (*pcVar6)(puVar8,param_1,param_2);
  uVar9 = *(undefined8 *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8);
  local_c0 = param_2;
  local_b8 = uVar9;
  Swift::Sequence::_withContiguousStorageIfAvailable();
  lVar5 = local_80;
  puVar4 = local_88;
  if (local_80 == 0) {
    (*pcVar6)(lVar10,puVar8,param_2);
    puVar2 = &DAT_100770138;
    FUN_1001be828(&DAT_100770138);
    ppuVar3 = &local_b0;
    _swift_dynamicCast(ppuVar3,lVar10,param_2,puVar2,6);
    if (((ulong)ppuVar3 & 1) == 0) {
      local_90 = 0;
      lStack_a8 = 0;
      local_b0 = (undefined8 *)0x0;
      uStack_98 = 0;
      uStack_a0 = 0;
      FUN_10024dacc(&local_b0,&DAT_100770140);
    }
    else {
      FUN_10009c110(&local_b0,&local_88);
      FUN_10003655c(&local_88,local_70);
      bVar1 = Swift::_HasContiguousBytes::get__providesContiguousBytesNoCopy();
      if (bVar1) {
        FUN_10003655c(&local_88,local_70);
        Swift::_HasContiguousBytes::_withUnsafeBytes();
        pcVar6 = *(code **)(lVar7 + 8);
        (*pcVar6)(puVar8,param_2);
        lVar5 = lStack_a8;
        puVar4 = local_b0;
        FUN_100009f08(&local_88);
        goto LAB_100262b08;
      }
      FUN_100009f08(&local_88);
    }
    puVar4 = puVar8;
    lVar5 = param_2;
    FUN_10023cd94(puVar8,param_2,uVar9);
  }
  pcVar6 = *(code **)(lVar7 + 8);
  (*pcVar6)(puVar8,param_2);
LAB_100262b08:
  (*param_5)(puVar4,lVar5);
  if ((unaff_x21 == 0) && (puVar8 = puVar4, (*apcStack_e0[1])(), (long)puVar8 < 0x800)) {
    FUN_100261940();
    _swift_allocError(&DAT_10071ece0,puVar8,0,0);
    *puVar8 = 3;
    _swift_willThrow();
  }
  (*pcVar6)(param_1,param_2);
  return puVar4;
}

