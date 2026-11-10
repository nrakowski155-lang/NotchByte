// rea decompile_all
// name: FUN_100058420
// address: 0x100058420
// body: available
// range: 0x100058420-0x100058567 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100058420(void)

{
  ID IVar1;
  void *aBlock;
  undefined *puVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  code *local_40;
  undefined8 uStack_38;
  
  uVar3 = *(undefined8 *)PTR__AVMediaTypeVideo_1006fe768;
  IVar1 = AVCaptureDevice::authorizationStatusForMediaType_
                    ((ID)&_OBJC_CLASS___AVCaptureDevice,"authorizationStatusForMediaType:",uVar3);
  if (IVar1 == 0) {
    local_40 = FUN_100003668;
    uStack_38 = 0;
    local_60 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_58 = 0x42000000;
    local_50 = FUN_100059f58;
    puStack_48 = &DAT_100707888;
    aBlock = __Block_copy(&local_60);
    AVCaptureDevice::requestAccessForMediaType_completionHandler_
              ((ID)&_OBJC_CLASS___AVCaptureDevice,"requestAccessForMediaType:completionHandler:",
               uVar3,aBlock);
    __Block_release(aBlock);
  }
  puVar2 = &DAT_100707870;
  _swift_allocObject(&DAT_100707870,0xe1,7);
  uVar3 = unaff_x20[0x14];
  uVar5 = unaff_x20[0x17];
  uVar4 = unaff_x20[0x16];
  *(undefined8 *)(puVar2 + 0xb8) = unaff_x20[0x15];
  *(undefined8 *)(puVar2 + 0xb0) = uVar3;
  *(undefined8 *)(puVar2 + 200) = uVar5;
  *(undefined8 *)(puVar2 + 0xc0) = uVar4;
  uVar3 = unaff_x20[0x18];
  *(undefined8 *)(puVar2 + 0xd8) = unaff_x20[0x19];
  *(undefined8 *)(puVar2 + 0xd0) = uVar3;
  puVar2[0xe0] = *(undefined1 *)(unaff_x20 + 0x1a);
  uVar3 = unaff_x20[0xc];
  uVar5 = unaff_x20[0xf];
  uVar4 = unaff_x20[0xe];
  *(undefined8 *)(puVar2 + 0x78) = unaff_x20[0xd];
  *(undefined8 *)(puVar2 + 0x70) = uVar3;
  *(undefined8 *)(puVar2 + 0x88) = uVar5;
  *(undefined8 *)(puVar2 + 0x80) = uVar4;
  uVar3 = unaff_x20[0x10];
  uVar5 = unaff_x20[0x13];
  uVar4 = unaff_x20[0x12];
  *(undefined8 *)(puVar2 + 0x98) = unaff_x20[0x11];
  *(undefined8 *)(puVar2 + 0x90) = uVar3;
  *(undefined8 *)(puVar2 + 0xa8) = uVar5;
  *(undefined8 *)(puVar2 + 0xa0) = uVar4;
  uVar3 = unaff_x20[4];
  uVar5 = unaff_x20[7];
  uVar4 = unaff_x20[6];
  *(undefined8 *)(puVar2 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar2 + 0x30) = uVar3;
  *(undefined8 *)(puVar2 + 0x48) = uVar5;
  *(undefined8 *)(puVar2 + 0x40) = uVar4;
  uVar3 = unaff_x20[8];
  uVar5 = unaff_x20[0xb];
  uVar4 = unaff_x20[10];
  *(undefined8 *)(puVar2 + 0x58) = unaff_x20[9];
  *(undefined8 *)(puVar2 + 0x50) = uVar3;
  *(undefined8 *)(puVar2 + 0x68) = uVar5;
  *(undefined8 *)(puVar2 + 0x60) = uVar4;
  uVar3 = *unaff_x20;
  uVar5 = unaff_x20[3];
  uVar4 = unaff_x20[2];
  *(undefined8 *)(puVar2 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar2 + 0x10) = uVar3;
  *(undefined8 *)(puVar2 + 0x28) = uVar5;
  *(undefined8 *)(puVar2 + 0x20) = uVar4;
  FUN_10005b6d0();
  FUN_100059c88(FUN_10005ba98,puVar2);
  _swift_release(puVar2);
  return;
}

