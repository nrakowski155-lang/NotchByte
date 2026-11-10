// rea decompile_all
// name: FUN_1003e9640
// address: 0x1003e9640
// body: available
// range: 0x1003e9640-0x1003e9a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e96a8 to 0x1003e9ba4 FUN_1003e9ba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003e9640(ulong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  UTF8View UVar6;
  undefined8 *puVar7;
  UTF8View UVar8;
  Index IVar9;
  undefined *puVar10;
  __int64 _Var11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  Index after;
  undefined8 *unaff_x20;
  Index after_00;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  UVar8.unknown = (undefined *)*unaff_x20;
  uVar5 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  uVar2 = unaff_x20[3];
  if ((*(byte *)((long)unaff_x20 + 0x31) & 1) != 0) {
    uVar4 = param_1[1];
    FUN_1003e9ba4(uVar4,param_1[2],param_1[3],UVar8.unknown,uVar5,uVar1,uVar2);
    return uVar4;
  }
  after._byteNumber = unaff_x20[4];
  UVar6.unknown = UVar8.unknown;
  if ((*(byte *)(unaff_x20 + 6) & 1) == 0) {
    after_00._byteNumber = unaff_x20[5];
    _swift_bridgeObjectRetain(uVar2);
    IVar9 = Swift::Substring::UTF8View::index(after_00,UVar8);
    if ((ulong)after_00._byteNumber >> 0xe < (ulong)UVar8.unknown >> 0xe) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e99f8);
      (*pcVar3)();
    }
    FUN_100291794(UVar8.unknown,after_00._byteNumber,UVar8.unknown,uVar5,uVar1,uVar2);
    if (uVar5 >> 0xe < (ulong)IVar9._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e99fc);
      (*pcVar3)();
    }
    FUN_100291794(IVar9._byteNumber,uVar5,UVar8.unknown,uVar5,uVar1,uVar2);
  }
  else {
    if (uVar5 >> 0xe < (ulong)UVar8.unknown >> 0xe) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e99f4);
      (*pcVar3)();
    }
    after_00._byteNumber = uVar5;
    FUN_100291794(UVar8.unknown,uVar5,UVar8.unknown,uVar5,uVar1,uVar2);
    uVar4 = uVar5;
    FUN_100291794(uVar5,uVar5,UVar8.unknown,uVar5,uVar1,uVar2);
    _swift_bridgeObjectRetain(uVar2);
    IVar9._byteNumber = uVar5;
    uVar5 = uVar4;
  }
  uVar4 = *param_1;
  uVar12 = param_1[4];
  uVar15 = (ulong)(byte)param_1[5];
  puVar7 = &local_80;
  FUN_1003e9a7c(puVar7);
  FUN_1003e9ba4(uStack_78,local_70,uStack_68,IVar9._byteNumber,uVar5,uVar1,uVar2);
  if ((uStack_78 & 1) == 0) {
    _swift_bridgeObjectRelease(uVar2);
    _swift_unknownObjectRelease(puVar7);
  }
  else {
    if (SBORROW8(uVar4 >> 1,uVar15)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9a00);
      (*pcVar3)();
    }
    UVar8.unknown = UVar6.unknown;
    FUN_10008a550(UVar6.unknown,after_00._byteNumber,uVar1,uVar2);
    if ((long)UVar8.unknown <= (long)((uVar4 >> 1) - uVar15)) {
      _swift_bridgeObjectRetain_n(uVar2,2);
      IVar9 = Swift::Substring::UTF8View::index(after,UVar6);
      if ((ulong)after._byteNumber >> 0xe < (ulong)UVar6.unknown >> 0xe) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9a04);
        (*pcVar3)();
      }
      UVar8.unknown = UVar6.unknown;
      FUN_100291794(UVar6.unknown,after._byteNumber,UVar6.unknown,after_00._byteNumber,uVar1,uVar2);
      if ((ulong)after_00._byteNumber >> 0xe < (ulong)IVar9._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9a08);
        (*pcVar3)();
      }
      FUN_100291794(IVar9._byteNumber,after_00._byteNumber,UVar6.unknown,after_00._byteNumber,uVar1,
                    uVar2);
      puVar10 = UVar8.unknown;
      FUN_10008a550(UVar8.unknown,after._byteNumber,uVar1,uVar2);
      puVar13 = puVar7;
      uVar5 = uVar12;
      uVar4 = uVar15;
      FUN_1000dd580();
      _Var11 = IVar9._byteNumber;
      FUN_10008a550(IVar9._byteNumber,after_00._byteNumber,uVar1,uVar2);
      puVar14 = puVar7;
      FUN_1003e79d4();
      FUN_1003e9dd8(UVar8.unknown,after._byteNumber,uVar1,uVar2,puVar13,uVar5,uVar4);
      FUN_1003e9dd8(IVar9._byteNumber,after_00._byteNumber,uVar1,uVar2,puVar14,uVar12,uVar15);
      _swift_bridgeObjectRetain(uVar2);
      _swift_unknownObjectRetain(puVar7);
      _swift_unknownObjectRelease(_Var11);
      _swift_bridgeObjectRelease_n(uVar2,4);
      _swift_unknownObjectRelease(local_80);
      _swift_unknownObjectRelease(puVar10);
      uVar16 = (uint)UVar8.unknown & (uint)IVar9._byteNumber;
      goto LAB_1003e99cc;
    }
    _swift_bridgeObjectRelease(uVar2);
    _swift_unknownObjectRelease(puVar7);
  }
  _swift_unknownObjectRelease(local_80);
  uVar16 = 0;
LAB_1003e99cc:
  return (ulong)(uVar16 & 1);
}

