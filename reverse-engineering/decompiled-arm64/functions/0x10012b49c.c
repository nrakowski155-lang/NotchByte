// rea decompile_all
// name: FUN_10012b49c
// address: 0x10012b49c
// body: available
// range: 0x10012b49c-0x10012b5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10012b5f0 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012b49c(void)

{
  long unaff_x20;
  
  _swift_release(*(undefined8 *)(unaff_x20 + 0x10));
  FUN_1000654b4(*(undefined8 *)(unaff_x20 + 0x18),*(undefined8 *)(unaff_x20 + 0x20),
                *(undefined1 *)(unaff_x20 + 0x28));
  FUN_1000153a4(*(undefined8 *)(unaff_x20 + 0x30),*(undefined8 *)(unaff_x20 + 0x38),
                *(undefined8 *)(unaff_x20 + 0x40),*(undefined8 *)(unaff_x20 + 0x48),
                *(undefined8 *)(unaff_x20 + 0x50),*(undefined1 *)(unaff_x20 + 0x58),
                *(undefined1 *)(unaff_x20 + 0x59));
  FUN_1000654b4(*(undefined8 *)(unaff_x20 + 0x60),*(undefined8 *)(unaff_x20 + 0x68),
                *(undefined1 *)(unaff_x20 + 0x70));
  FUN_1000740e4(*(undefined8 *)(unaff_x20 + 0x78),*(undefined8 *)(unaff_x20 + 0x80),
                *(undefined8 *)(unaff_x20 + 0x88),*(undefined8 *)(unaff_x20 + 0x90),
                *(undefined8 *)(unaff_x20 + 0x98),*(undefined8 *)(unaff_x20 + 0xa0),
                *(undefined1 *)(unaff_x20 + 0xa8));
  FUN_1000111f8(*(undefined8 *)(unaff_x20 + 0xb0),*(undefined8 *)(unaff_x20 + 0xb8),
                *(undefined8 *)(unaff_x20 + 0xc0),*(undefined8 *)(unaff_x20 + 200),
                *(undefined1 *)(unaff_x20 + 0xd0));
  FUN_1000654b4(*(undefined8 *)(unaff_x20 + 0xd8),*(undefined8 *)(unaff_x20 + 0xe0),
                *(undefined1 *)(unaff_x20 + 0xe8));
  FUN_1000654b4(*(undefined8 *)(unaff_x20 + 0xf0),*(undefined8 *)(unaff_x20 + 0xf8),
                *(undefined1 *)(unaff_x20 + 0x100));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x108));
  FUN_10001d6e4(*(undefined8 *)(unaff_x20 + 0x110),*(undefined8 *)(unaff_x20 + 0x118),
                *(undefined1 *)(unaff_x20 + 0x120));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x128));
  FUN_10001d6e4(*(undefined8 *)(unaff_x20 + 0x130),*(undefined8 *)(unaff_x20 + 0x138),
                *(undefined1 *)(unaff_x20 + 0x140));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x148));
  FUN_10001d6e4(*(undefined8 *)(unaff_x20 + 0x150),*(undefined8 *)(unaff_x20 + 0x158),
                *(undefined1 *)(unaff_x20 + 0x160));
  FUN_10002e9c0(*(undefined8 *)(unaff_x20 + 0x170),*(undefined8 *)(unaff_x20 + 0x178),
                *(undefined8 *)(unaff_x20 + 0x180),*(undefined8 *)(unaff_x20 + 0x188),
                *(undefined8 *)(unaff_x20 + 400),*(undefined8 *)(unaff_x20 + 0x198),
                *(undefined8 *)(unaff_x20 + 0x1a0),(ulong)*(uint6 *)(unaff_x20 + 0x1a8),
                *(undefined1 *)(unaff_x20 + 0x1ae));
  _swift_release(*(undefined8 *)(unaff_x20 + 0x1b0));
  FUN_1000bafcc(*(undefined8 *)(unaff_x20 + 0x1c0),*(undefined8 *)(unaff_x20 + 0x1c8),
                *(undefined1 *)(unaff_x20 + 0x1d0),*(undefined1 *)(unaff_x20 + 0x1d1));
  FUN_1000087c0(*(undefined8 *)(unaff_x20 + 0x1d8),*(undefined8 *)(unaff_x20 + 0x1e0),
                *(undefined1 *)(unaff_x20 + 0x1e8));
  FUN_1000087c0(*(undefined8 *)(unaff_x20 + 0x1f0),*(undefined8 *)(unaff_x20 + 0x1f8),
                *(undefined1 *)(unaff_x20 + 0x200));
  FUN_1000087c0(*(undefined8 *)(unaff_x20 + 0x208),*(undefined8 *)(unaff_x20 + 0x210),
                *(undefined1 *)(unaff_x20 + 0x218));
  FUN_10000a20c(*(undefined8 *)(unaff_x20 + 0x220),*(undefined1 *)(unaff_x20 + 0x228));
  FUN_1000087c0(*(undefined8 *)(unaff_x20 + 0x230),*(undefined8 *)(unaff_x20 + 0x238),
                *(undefined1 *)(unaff_x20 + 0x240));
  _swift_deallocObject();
  return;
}

