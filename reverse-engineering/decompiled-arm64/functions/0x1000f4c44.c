// rea decompile_all
// name: FUN_1000f4c44
// address: 0x1000f4c44
// body: available
// range: 0x1000f4c44-0x1000f4f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000f4c44(void)

{
  code *pcVar1;
  State SVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  ID IVar6;
  undefined8 *unaff_x20;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  undefined *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  ID local_68;
  undefined *local_60;
  undefined8 uStack_58;
  
  uStack_98 = unaff_x20[1];
  local_a0 = (undefined *)*unaff_x20;
  SVar2.unfulfilled = 0x18;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  if ((char)local_60 == '\x01') {
    uStack_98 = unaff_x20[3];
    local_a0 = (undefined *)unaff_x20[2];
    SwiftUI::State::get_wrappedValue(SVar2);
    if ((char)local_60 != '\x01') goto LAB_1000f4cd8;
    uStack_98 = unaff_x20[5];
    local_a0 = (undefined *)unaff_x20[4];
    SwiftUI::State::get_wrappedValue(SVar2);
    uVar7 = (ulong)local_60 & 0xff;
  }
  else {
LAB_1000f4cd8:
    uVar7 = 0;
  }
  uVar3 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  if ((uVar3 != 0x20000000000000) && ((double)uVar3 / 9007199254740992.0 <= 0.5)) {
    uVar7 = 0x20000000000001;
    thunk_FUN_10013a9f4(0x20000000000001);
    dVar12 = ((double)uVar7 / 9007199254740992.0 + 0.0) * 200.0;
    goto LAB_1000f4dd8;
  }
  uVar3 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  if (uVar3 == 0x20000000000000) {
    dVar12 = 1.0;
    if ((uVar7 & 1) != 0) goto LAB_1000f4d20;
LAB_1000f4d38:
    uStack_98 = unaff_x20[5];
    local_a0 = (undefined *)unaff_x20[4];
    SwiftUI::State::get_wrappedValue(SVar2);
    lVar8 = 0x2ee;
    if ((char)local_60 == '\0') {
      lVar8 = 500;
    }
  }
  else {
    dVar12 = (double)uVar3 / 9007199254740992.0 + 0.0;
    if ((uVar7 & 1) == 0) goto LAB_1000f4d38;
LAB_1000f4d20:
    lVar8 = 0x4e2;
  }
  uStack_98 = unaff_x20[7];
  local_a0 = (undefined *)unaff_x20[6];
  SVar2.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  if (SUB168(SEXT816((long)local_60) * SEXT816(0x96),8) != (long)local_60 * 0x96 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000f4f30);
    (*pcVar1)();
  }
  uVar7 = lVar8 + (long)local_60 * -0x96;
  if (SBORROW8(lVar8,(long)local_60 * 0x96)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000f4f34);
    (*pcVar1)();
  }
  dVar12 = dVar12 * (double)(uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU));
LAB_1000f4dd8:
  uStack_58 = unaff_x20[9];
  local_60 = (undefined *)unaff_x20[8];
  uStack_98 = unaff_x20[9];
  local_a0 = (undefined *)unaff_x20[8];
  puVar4 = &DAT_100760ab0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)puVar4);
  _objc_msgSend(local_68,"invalidate");
  puVar5 = &DAT_10070e690;
  _swift_allocObject(&DAT_10070e690,0x60,7);
  uVar9 = unaff_x20[4];
  uVar11 = unaff_x20[7];
  uVar10 = unaff_x20[6];
  *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar9;
  *(undefined8 *)(puVar5 + 0x48) = uVar11;
  *(undefined8 *)(puVar5 + 0x40) = uVar10;
  uVar9 = unaff_x20[8];
  *(undefined8 *)(puVar5 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar5 + 0x50) = uVar9;
  uVar11 = *unaff_x20;
  uVar10 = unaff_x20[3];
  uVar9 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar11;
  *(undefined8 *)(puVar5 + 0x28) = uVar10;
  *(undefined8 *)(puVar5 + 0x20) = uVar9;
  local_80 = FUN_1000f5718;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  uStack_98 = 0x42000000;
  local_90 = FUN_1001ac5ec;
  puStack_88 = &DAT_10070e6a8;
  local_78 = puVar5;
  aBlock = __Block_copy(&local_a0);
  puVar5 = local_78;
  FUN_1000724b4();
  _swift_release(puVar5);
  IVar6 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                    ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                     dVar12 / 1000.0,0,aBlock);
  __Block_release(aBlock);
  uStack_98 = uStack_58;
  local_a0 = local_60;
  local_68 = IVar6;
  SwiftUI::State::set_wrappedValue((State *)&local_a0,&local_68,puVar4);
  return;
}

