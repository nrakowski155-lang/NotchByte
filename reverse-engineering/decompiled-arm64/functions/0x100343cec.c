// rea decompile_all
// name: FUN_100343cec
// address: 0x100343cec
// body: available
// range: 0x100343cec-0x100343e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_100343cec(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 **ppuVar5;
  Data DVar6;
  NSData *pNVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 *local_70 [3];
  undefined *local_58;
  undefined *local_50;
  undefined8 *local_48;
  
  puVar2 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48 = puVar2;
  FUN_10043af40();
  local_80 = param_1;
  FUN_1004549bc(*puVar2,*(undefined1 *)(puVar2 + 1),1,FUN_10034597c,auStack_90);
  puVar2 = local_48;
  puVar3 = &DAT_100774130;
  FUN_1001be828();
  puVar4 = puVar3;
  local_58 = puVar3;
  FUN_100344190();
  local_70[0] = puVar2;
  ppuVar5 = local_70;
  local_50 = puVar4;
  FUN_10003655c(ppuVar5,puVar3);
  DVar6.unknown = (undefined *)(*ppuVar5 + 4);
  lVar9 = (*ppuVar5)[2];
  _swift_bridgeObjectRetain(puVar2);
  lVar9 = (long)DVar6.unknown + lVar9;
  FUN_100243398(DVar6.unknown,lVar9);
  FUN_100009f08(local_70);
  pNVar7 = Foundation::Data::_bridgeToObjectiveC(DVar6);
  lVar8 = 0;
  _SecCertificateCreateWithData(0,pNVar7);
  if (lVar8 != 0) {
    _swift_bridgeObjectRelease(puVar2);
    FUN_1000863a4(DVar6.unknown,lVar9);
    return lVar8;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100343e20);
  (*pcVar1)();
}

