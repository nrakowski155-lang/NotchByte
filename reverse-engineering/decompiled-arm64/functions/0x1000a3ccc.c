// rea decompile_all
// name: FUN_1000a3ccc
// address: 0x1000a3ccc
// body: available
// range: 0x1000a3ccc-0x1000a3ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000a3ccc(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  OpenURLAction OVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar4 = *param_2;
  *param_1 = lVar4;
  if ((uVar1 >> 0x11 & 1) == 0) {
    lVar4 = param_2[1];
    lVar8 = param_2[2];
    param_1[1] = lVar4;
    lVar9 = param_2[3];
    lVar2 = param_2[4];
    _swift_bridgeObjectRetain();
    _swift_retain(lVar4);
    FUN_1000086e8(lVar8,lVar9,(char)lVar2);
    param_1[2] = lVar8;
    param_1[3] = lVar9;
    *(char *)(param_1 + 4) = (char)lVar2;
    lVar8 = (long)*(int *)(param_3 + 0x18);
    puVar5 = &DAT_10075ecc0;
    FUN_1000025c4(&DAT_10075ecc0);
    lVar4 = (long)param_2 + lVar8;
    _swift_getEnumCaseMultiPayload(lVar4,puVar5);
    bVar3 = (int)lVar4 != 1;
    if (bVar3) {
      *(undefined8 *)((long)param_1 + lVar8) = *(undefined8 *)((long)param_2 + lVar8);
      _swift_retain();
    }
    else {
      OVar6 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar6.unknown + -8) + 0x10))
                ((long)param_1 + lVar8,(long)param_2 + lVar8,OVar6.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar8,puVar5,!bVar3);
  }
  else {
    uVar7 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar4 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

