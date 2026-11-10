// rea decompile_all
// name: FUN_1004e3b5c
// address: 0x1004e3b5c
// body: available
// range: 0x1004e3b5c-0x1004e3c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004e3b5c(code *param_1,undefined8 param_2,_StringObject param_3,ulong param_4)

{
  ulong uVar1;
  UnsafeBufferPointer<__int8> UVar2;
  ulong uVar3;
  uint uVar4;
  uint extraout_w8;
  ulong uVar5;
  long unaff_x21;
  long lVar6;
  tuple2_conflict7 tVar7;
  undefined *local_70;
  ulong uStack_68;
  
  uVar5 = param_4 >> 0x38 & 0xf;
  uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
  if ((param_4 & 0x2000000000000000) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    _swift_bridgeObjectRetain(param_4);
    lVar6 = 0;
    do {
      if ((param_4 >> 0x3c & 1) == 0) {
        if ((param_4 >> 0x3d & 1) == 0) {
          UVar2.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
          uVar3 = (ulong)param_3.unknown & 0xffffffffffff;
          if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
            uVar3 = param_4;
            UVar2 = Swift::_StringObject::get_sharedUTF8(param_3);
          }
        }
        else {
          UVar2.unknown = (undefined *)&local_70;
          uVar3 = uVar5;
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
        }
        tVar7 = Swift::_decodeScalar(UVar2,uVar3);
      }
      else {
        tVar7 = Swift::_StringGuts::foreignErrorCorrectedScalar
                          ((Index)(lVar6 << 0x10),(_StringGuts)param_3.unknown);
      }
      local_70 = (undefined *)CONCAT44(local_70._4_4_,(int)tVar7._.unknown);
      uVar3 = 0;
      (*param_1)();
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(param_4);
        uVar4 = extraout_w8;
        goto LAB_1004e3c68;
      }
      if ((uVar3 & 1) != 0) {
        _swift_bridgeObjectRelease(param_4);
        uVar4 = 1;
        goto LAB_1004e3c68;
      }
      lVar6 = tVar7.scalarLength + lVar6;
    } while (lVar6 < (long)uVar1);
    _swift_bridgeObjectRelease(param_4);
    uVar4 = 0;
  }
LAB_1004e3c68:
  return uVar4 & 1;
}

