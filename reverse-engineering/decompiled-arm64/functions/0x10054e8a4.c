// rea decompile_all
// name: FUN_10054e8a4
// address: 0x10054e8a4
// body: available
// range: 0x10054e8a4-0x10054e9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054e924 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10054e8a4(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  long *plVar6;
  UTType UVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  
  lVar9 = *(long *)(param_3 + -8);
  uVar3 = *(uint *)(lVar9 + 0x50);
  if ((uVar3 >> 0x11 & 1) == 0) {
    puVar5 = &DAT_100780be8;
    FUN_1001be828();
    lVar10 = *(long *)(puVar5 + -8);
    plVar6 = param_2;
    (**(code **)(lVar10 + 0x30))(param_2,3,puVar5);
    if ((int)plVar6 != 0) {
      plVar6 = _memcpy(param_1,param_2,*(size_t *)(lVar9 + 0x40));
      return plVar6;
    }
    lVar9 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar9;
    lVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar1;
    lVar2 = param_2[5];
    param_1[4] = param_2[4];
    param_1[5] = lVar2;
    iVar4 = *(int *)(puVar5 + 0x50);
    UVar7 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    pcVar11 = *(code **)(*(long *)(UVar7.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar9);
    _swift_bridgeObjectRetain(lVar1);
    _swift_bridgeObjectRetain(lVar2);
    (*pcVar11)((long)param_1 + (long)iVar4,(long)param_2 + (long)iVar4,UVar7.unknown);
    (**(code **)(lVar10 + 0x38))(param_1,0,3,puVar5);
  }
  else {
    lVar9 = *param_2;
    *param_1 = lVar9;
    uVar8 = (ulong)uVar3 & 0xff;
    param_1 = (long *)(lVar9 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

