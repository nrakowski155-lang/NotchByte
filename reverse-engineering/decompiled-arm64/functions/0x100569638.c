// rea decompile_all
// name: FUN_100569638
// address: 0x100569638
// body: available
// range: 0x100569638-0x100569883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100569638(undefined8 param_1,undefined8 param_2,ID param_3,long param_4)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *aBlock;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  lVar14 = *(long *)(param_3 - 8);
  lVar12 = *(long *)(lVar14 + 0x40);
  IVar2 = param_3;
  lVar8 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar13 = *(undefined8 *)(lVar8 + 8);
  FUN_100596090();
  IVar3 = _objc_msgSend(IVar2,"length");
  uVar4 = 0;
  FUN_100596098(0,IVar3,0,param_3,uVar13);
  IVar2 = param_3;
  local_a8 = uVar4;
  FUN_100596090(param_3,uVar13);
  uVar4 = *(undefined8 *)PTR__NSAttachmentAttributeName_1006fdf68;
  (**(code **)(lVar14 + 0x10))(auStack_b0 + -(lVar12 + 0xfU & 0xfffffffffffffff0));
  uVar9 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar11 = uVar9 + 0x20 & (uVar9 ^ 0xffffffffffffffff);
  uVar10 = lVar12 + uVar11 + 7 & 0xfffffffffffffff8;
  puVar5 = &DAT_100743e70;
  _swift_allocObject(&DAT_100743e70,uVar10 + 0x10,uVar9 | 7);
  *(ID *)(puVar5 + 0x10) = param_3;
  *(long *)(puVar5 + 0x18) = param_4;
  (**(code **)(lVar14 + 0x20))
            (puVar5 + uVar11,auStack_b0 + -(lVar12 + 0xfU & 0xfffffffffffffff0),param_3);
  *(undefined8 *)(puVar5 + uVar10) = param_1;
  *(undefined8 *)((long)(puVar5 + uVar10) + 8) = param_2;
  puVar6 = &DAT_100743e98;
  _swift_allocObject(&DAT_100743e98,0x20,7);
  *(code **)(puVar6 + 0x10) = FUN_100569aec;
  *(undefined **)(puVar6 + 0x18) = puVar5;
  local_80 = FUN_10001a570;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = FUN_1005694c8;
  puStack_88 = &DAT_100743eb0;
  local_78 = puVar6;
  aBlock = __Block_copy(&local_a0);
  puVar7 = local_78;
  _swift_retain(puVar6);
  _swift_release(puVar7);
  _objc_msgSend(IVar2,"enumerateAttribute:inRange:options:usingBlock:",uVar4,local_a8,IVar3,0,aBlock
               );
  __Block_release(aBlock);
  puVar7 = puVar6;
  _swift_isEscapingClosureAtFileLocation(puVar6,"",0xc5,0x4c,0x4e,1);
  _swift_release(puVar5);
  _swift_release(puVar6);
  if (((ulong)puVar7 & 1) == 0) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100569884);
  (*pcVar1)();
}

