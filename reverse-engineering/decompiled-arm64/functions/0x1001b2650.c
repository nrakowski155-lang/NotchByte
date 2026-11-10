// rea decompile_all
// name: FUN_1001b2650
// address: 0x1001b2650
// body: available
// range: 0x1001b2650-0x1001b278f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b2650(void)

{
  _CocoaArrayWrapper _Var1;
  char *pcVar2;
  __int64 _Var3;
  _StringGuts _Var4;
  char *pcVar5;
  void *in_x3;
  ulong uVar6;
  long unaff_x22;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  String separator;
  
  uVar6 = *(ulong *)(unaff_x22 + 0x70);
  pcVar2 = &DAT_10075ea10;
  FUN_1000025c4();
  _Var4.unknown = (undefined *)0x40;
  pcVar5 = (char *)0x7;
  _swift_allocObject();
  pcVar2[0x18] = '\x02';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  pcVar2[0x1c] = '\0';
  pcVar2[0x1d] = '\0';
  pcVar2[0x1e] = '\0';
  pcVar2[0x1f] = '\0';
  pcVar2[0x10] = '\x01';
  pcVar2[0x11] = '\0';
  pcVar2[0x12] = '\0';
  pcVar2[0x13] = '\0';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  Swift::_StringGuts::grow(0x11,_Var4);
  _swift_bridgeObjectRelease(0xe000000000000000);
  if (uVar6 >> 0x3e == 0) {
    _Var3 = *(__int64 *)((uVar6 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)(uVar6 & 0xffffffffffffff8);
    if ((long)*(undefined **)(unaff_x22 + 0x70) < 0) {
      _Var1.unknown = *(undefined **)(unaff_x22 + 0x70);
    }
    _Var3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  *(__int64 *)(unaff_x22 + 0x38) = _Var3;
  SVar7 = Swift::CustomStringConvertible::get_description();
  SVar9.bridgeObject = in_x3;
  SVar9.str = pcVar5;
  Swift::String::append(SVar7,SVar9);
  _swift_bridgeObjectRelease(SVar7.bridgeObject);
  SVar7.bridgeObject = (void *)0xe700000000000000;
  SVar7.str = (char *)0x73746e65766520;
  SVar10.bridgeObject = in_x3;
  SVar10.str = pcVar5;
  Swift::String::append(SVar7,SVar10);
  *(undefined **)(pcVar2 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  pcVar2[0x20] = 'F';
  pcVar2[0x21] = 'e';
  pcVar2[0x22] = 't';
  pcVar2[0x23] = 'c';
  pcVar2[0x24] = 'h';
  pcVar2[0x25] = 'e';
  pcVar2[0x26] = 'd';
  pcVar2[0x27] = ' ';
  pcVar2[0x28] = '\0';
  pcVar2[0x29] = '\0';
  pcVar2[0x2a] = '\0';
  pcVar2[0x2b] = '\0';
  pcVar2[0x2c] = '\0';
  pcVar2[0x2d] = '\0';
  pcVar2[0x2e] = '\0';
  pcVar2[0x2f] = -0x18;
  SVar8.bridgeObject = (void *)0x20;
  SVar8.str = pcVar2;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar8,separator);
  _swift_bridgeObjectRelease(pcVar2);
                    /* WARNING: Could not recover jumptable at 0x0001001b2774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(*(undefined8 *)(unaff_x22 + 0x70));
  return;
}

