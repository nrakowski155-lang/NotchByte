// rea decompile_all
// name: FUN_10053f978
// address: 0x10053f978
// body: available
// range: 0x10053f978-0x10053fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10053f978(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  ColorScheme CVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined7 extraout_var;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  uVar4 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar4 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    lVar2 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar2;
    lVar9 = param_2[3];
    lVar3 = param_2[4];
    param_1[3] = lVar9;
    param_1[4] = lVar3;
    lVar1 = param_2[5];
    lVar11 = param_2[6];
    param_1[5] = lVar1;
    param_1[6] = lVar11;
    lVar11 = (long)*(int *)(param_3 + 0x24);
    _swift_retain();
    _swift_bridgeObjectRetain(lVar2);
    _swift_retain(lVar9);
    _swift_retain(lVar3);
    _swift_retain(lVar1);
    puVar7 = &DAT_10077fba8;
    FUN_1001be828(&DAT_10077fba8);
    puVar8 = (undefined1 *)((long)param_2 + lVar11);
    _swift_getEnumCaseMultiPayload(puVar8,puVar7);
    bVar5 = (int)puVar8 != 1;
    if (bVar5) {
      *(undefined8 *)((long)param_1 + lVar11) = *(undefined8 *)((long)param_2 + lVar11);
      _swift_retain();
    }
    else {
      CVar6 = SwiftUI::ColorScheme::typeMetadataAccessor();
      (**(code **)(*(long *)(CONCAT71(extraout_var,CVar6.value) + -8) + 0x10))
                ((undefined1 *)((long)param_1 + lVar11),(undefined1 *)((long)param_2 + lVar11),
                 CONCAT71(extraout_var,CVar6.value));
    }
    _swift_storeEnumTagMultiPayload((undefined1 *)((long)param_1 + lVar11),puVar7,!bVar5);
  }
  else {
    lVar9 = *param_2;
    *param_1 = lVar9;
    uVar10 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar9 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

