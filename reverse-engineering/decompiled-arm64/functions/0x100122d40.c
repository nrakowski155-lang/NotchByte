// rea decompile_all
// name: FUN_100122d40
// address: 0x100122d40
// body: available
// range: 0x100122d40-0x100122efb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100122d40(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  code *pcVar1;
  bool bVar2;
  State SVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  ID IVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  ID local_68;
  undefined *local_60;
  undefined8 uStack_58;
  
  uVar8 = *param_1;
  lVar9 = *param_2;
  uStack_58 = param_3[0xb];
  local_60 = (undefined *)param_3[10];
  uStack_98 = param_3[0xb];
  local_a0 = (undefined *)param_3[10];
  puVar4 = &DAT_100760ab0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar4);
  _objc_msgSend(local_68,"invalidate");
  uStack_98 = param_3[9];
  local_a0 = (undefined *)param_3[8];
  SVar3.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  lVar7 = lVar9 - local_68;
  if (SBORROW8(lVar9,local_68)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100122ef8);
    (*pcVar1)();
  }
  if ((lVar7 < 0) && (bVar2 = SBORROW8(0,lVar7), lVar7 = -lVar7, bVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100122efc);
    (*pcVar1)();
  }
  puVar5 = &DAT_100711368;
  _swift_allocObject(&DAT_100711368,0x80,7);
  uVar10 = param_3[4];
  uVar12 = param_3[7];
  uVar11 = param_3[6];
  *(undefined8 *)(puVar5 + 0x38) = param_3[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar10;
  *(undefined8 *)(puVar5 + 0x48) = uVar12;
  *(undefined8 *)(puVar5 + 0x40) = uVar11;
  uVar10 = param_3[8];
  uVar12 = param_3[0xb];
  uVar11 = param_3[10];
  *(undefined8 *)(puVar5 + 0x58) = param_3[9];
  *(undefined8 *)(puVar5 + 0x50) = uVar10;
  *(undefined8 *)(puVar5 + 0x68) = uVar12;
  *(undefined8 *)(puVar5 + 0x60) = uVar11;
  uVar10 = *param_3;
  uVar12 = param_3[3];
  uVar11 = param_3[2];
  *(undefined8 *)(puVar5 + 0x18) = param_3[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar10;
  *(undefined8 *)(puVar5 + 0x28) = uVar12;
  *(undefined8 *)(puVar5 + 0x20) = uVar11;
  *(long *)(puVar5 + 0x70) = lVar9;
  *(undefined8 *)(puVar5 + 0x78) = uVar8;
  local_80 = FUN_100123fe0;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_98 = 0x42000000;
  local_90 = FUN_1001ac5ec;
  puStack_88 = &DAT_100711380;
  local_78 = puVar5;
  aBlock = __Block_copy(&local_a0);
  puVar5 = local_78;
  FUN_100123eb0(param_3);
  _swift_release(puVar5);
  IVar6 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                    ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                     0.125 / (double)lVar7,1,aBlock);
  __Block_release(aBlock);
  uStack_98 = uStack_58;
  local_a0 = local_60;
  local_68 = IVar6;
  SwiftUI::State::set_wrappedValue((State *)&local_a0,&local_68,puVar4);
  return;
}

