// rea decompile_all
// name: FUN_100077bd0
// address: 0x100077bd0
// body: available
// range: 0x100077bd0-0x100077dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100077d34) */

void FUN_100077bd0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *in_x3;
  String SVar5;
  String SVar6;
  String SVar7;
  
  puVar1 = &DAT_10075ee30;
  FUN_1000025c4();
  _Var3.unknown = (undefined *)0x40;
  pcVar4 = (char *)0x7;
  puVar2 = puVar1;
  _swift_allocObject();
  *(undefined8 *)(puVar2 + 0x18) = 4;
  *(undefined8 *)(puVar2 + 0x10) = 2;
  *(undefined8 *)(puVar2 + 0x20) = 0x726174736b63696b;
  *(undefined8 *)(puVar2 + 0x28) = 0xe900000000000074;
  Swift::_StringGuts::grow(0x1c,_Var3);
  _swift_bridgeObjectRelease(0xe000000000000000);
  _getuid();
  SVar5 = Swift::CustomStringConvertible::get_description();
  SVar6.bridgeObject = in_x3;
  SVar6.str = pcVar4;
  Swift::String::append(SVar5,SVar6);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  SVar5.bridgeObject = (void *)0x80000001005a3c00;
  SVar5.str = (char *)0xd000000000000016;
  SVar7.bridgeObject = in_x3;
  SVar7.str = pcVar4;
  Swift::String::append(SVar5,SVar7);
  *(undefined8 *)(puVar2 + 0x30) = 0x2f697567;
  *(undefined8 *)(puVar2 + 0x38) = 0xe400000000000000;
  FUN_100077930(0x75616c2f6e69622f,0xee006c746368636e,puVar2);
  _swift_bridgeObjectRelease(puVar2);
  _usleep(250000);
  _swift_initStaticObject(puVar1,&DAT_10075d180);
  FUN_100077930(0xd000000000000010,0x80000001005a3bc0,puVar1);
  return;
}

