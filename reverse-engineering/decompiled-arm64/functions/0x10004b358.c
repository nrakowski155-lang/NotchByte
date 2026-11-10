// rea decompile_all
// name: FUN_10004b358
// address: 0x10004b358
// body: available
// range: 0x10004b358-0x10004b4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10004b358(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *aBlock;
  ID IVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  ID local_68;
  undefined *local_60;
  undefined8 uStack_58;
  
  bVar1 = *param_2;
  uStack_58 = *(undefined8 *)(param_3 + 0x68);
  local_60 = *(undefined **)(param_3 + 0x60);
  uStack_98 = *(undefined8 *)(param_3 + 0x68);
  local_a0 = *(undefined **)(param_3 + 0x60);
  puVar2 = &DAT_100760ab0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar2);
  _objc_msgSend(local_68,"invalidate");
  uVar8 = 0;
  if (((*param_3 | bVar1) & 1) == 0) {
    uVar8 = 0x3fd3333333333333;
  }
  puVar3 = &DAT_100706e80;
  _swift_allocObject(&DAT_100706e80,0xa2,7);
  uVar5 = *(undefined8 *)(param_3 + 0x60);
  uVar7 = *(undefined8 *)(param_3 + 0x78);
  uVar6 = *(undefined8 *)(param_3 + 0x70);
  *(undefined8 *)(puVar3 + 0x78) = *(undefined8 *)(param_3 + 0x68);
  *(undefined8 *)(puVar3 + 0x70) = uVar5;
  *(undefined8 *)(puVar3 + 0x88) = uVar7;
  *(undefined8 *)(puVar3 + 0x80) = uVar6;
  uVar5 = *(undefined8 *)(param_3 + 0x80);
  *(undefined8 *)(puVar3 + 0x98) = *(undefined8 *)(param_3 + 0x88);
  *(undefined8 *)(puVar3 + 0x90) = uVar5;
  puVar3[0xa0] = param_3[0x90];
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  uVar7 = *(undefined8 *)(param_3 + 0x38);
  uVar6 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(puVar3 + 0x30) = uVar5;
  *(undefined8 *)(puVar3 + 0x48) = uVar7;
  *(undefined8 *)(puVar3 + 0x40) = uVar6;
  uVar5 = *(undefined8 *)(param_3 + 0x40);
  uVar7 = *(undefined8 *)(param_3 + 0x58);
  uVar6 = *(undefined8 *)(param_3 + 0x50);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)(param_3 + 0x48);
  *(undefined8 *)(puVar3 + 0x50) = uVar5;
  *(undefined8 *)(puVar3 + 0x68) = uVar7;
  *(undefined8 *)(puVar3 + 0x60) = uVar6;
  uVar5 = *(undefined8 *)param_3;
  uVar7 = *(undefined8 *)(param_3 + 0x18);
  uVar6 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar3 + 0x10) = uVar5;
  *(undefined8 *)(puVar3 + 0x28) = uVar7;
  *(undefined8 *)(puVar3 + 0x20) = uVar6;
  puVar3[0xa1] = bVar1;
  local_80 = FUN_10004c3e4;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_98 = 0x42000000;
  local_90 = FUN_1001ac5ec;
  puStack_88 = &DAT_100706e98;
  local_78 = puVar3;
  aBlock = __Block_copy(&local_a0);
  puVar3 = local_78;
  FUN_10004bd48(param_3);
  _swift_release(puVar3);
  IVar4 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                    ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                     uVar8,0,aBlock);
  __Block_release(aBlock);
  uStack_98 = uStack_58;
  local_a0 = local_60;
  local_68 = IVar4;
  SwiftUI::State::set_wrappedValue((State *)&local_a0,&local_68,puVar2);
  return;
}

