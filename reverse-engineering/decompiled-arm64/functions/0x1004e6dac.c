// rea decompile_all
// name: FUN_1004e6dac
// address: 0x1004e6dac
// body: available
// range: 0x1004e6dac-0x1004e6ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1004e6dac(void)

{
  Component CVar1;
  undefined7 extraout_var;
  undefined1 *puVar3;
  DateComponents DVar4;
  long extraout_x8;
  undefined1 *puVar5;
  long lVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined1 auStack_70 [8];
  long local_68;
  long lVar2;
  
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,CVar1.value);
  lVar9 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_10077a4e8 != -1) {
    _swift_once(&DAT_10077a4e8,FUN_1004e6664);
  }
  lVar6 = *(long *)(DAT_100784498 + 0x10);
  if (lVar6 == 0) {
    uVar8 = 1;
  }
  else {
    puVar7 = (undefined *)
             (DAT_100784498 +
             ((ulong)*(byte *)(lVar9 + 0x50) + 0x20 &
             ((ulong)*(byte *)(lVar9 + 0x50) ^ 0xffffffffffffffff)));
    lVar10 = *(long *)(lVar9 + 0x48);
    pcVar11 = *(code **)(lVar9 + 0x10);
    local_68 = DAT_100784498;
    _swift_bridgeObjectRetain();
    do {
      lVar6 = lVar6 + -1;
      DVar4.unknown = puVar7;
      (*pcVar11)(puVar5,puVar7,lVar2);
      puVar3 = puVar5;
      Foundation::DateComponents::_value((Component)(__int8)puVar5,DVar4);
      (**(code **)(lVar9 + 8))(puVar5,lVar2);
      uVar8 = (uint)DVar4.unknown | (uint)(puVar3 == (undefined1 *)0x0);
      if (((ulong)DVar4.unknown & 1) == 0 && (puVar3 == (undefined1 *)0x0) == 0) break;
      puVar7 = puVar7 + lVar10;
    } while (lVar6 != 0);
    _swift_bridgeObjectRelease(local_68);
  }
  return uVar8 & 1;
}

